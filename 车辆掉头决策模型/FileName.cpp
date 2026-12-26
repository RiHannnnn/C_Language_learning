#define _USE_MATH_DEFINES
#include <iostream>
#include <vector>
#include <cmath>
#include <limits>
#include <algorithm>

// 障碍物类型枚举
enum class ObstacleType {
    PEDESTRIAN,    // 行人
    NON_MOTOR,     // 非机动车
    SOCIAL_CAR,     // 社会车辆
};

// 二维点结构
struct Point {
    double x;
    double y;
    Point(double x = 0, double y = 0) : x(x), y(y) {}
};

// 障碍物结构
struct Obstacle {
    ObstacleType type;
    Point position;    // 位置坐标 (m)
    double velocity;   // 速度大小 (m/s)
    double direction;  // 速度方向 (rad，相对于x轴)
};

// 自动驾驶车辆状态
struct AVState {
    Point position;    // 位置坐标 (m)
    double velocity;   // 当前速度 (m/s)
};

// 矩形区域结构
struct RectArea {
    double x_min;
    double x_max;
    double y_min;
    double y_max;
    RectArea(double x1 = 0, double x2 = 0, double y1 = 0, double y2 = 0)
        : x_min(x1), x_max(x2), y_min(y1), y_max(y2) {
    }
};

// 常量定义
const double SAFE_DISTANCE[4] = { 1.5, 1.5, 2.0, 2.0 };  // 行人、非机动车、小型车、大型车的安全距离
const double MAX_TURNING_TIME = 60.0;                  // 最大掉头总耗时 (s)
const double V_ERROR_RATE = 0.05;                      // 速度误差率 (±5%)
const RectArea TURNING_AREA(-10, 10, -50, 70);         // 掉头区域范围(假设中心在原点)

/**
 * 计算经过时间t后，物体可能到达的位置
 * @param start 起始位置
 * @param direction 运动方向
 * @param velocity 运动速度
 * @param time 时间
 * @return 到达的位置
 */
Point calculateReachPosition(Point start, double direction, double velocity, double time) {
    Point result;
    result.x = start.x + velocity * cos(direction) * time;
    result.y = start.y + velocity * sin(direction) * time;
    return result;
}

/**
 * 计算AV掉头时占据的区域
 * @param avState AV当前状态
 * @param turningZone 掉头区域
 * @return AV掉头时的区域范围
 */
RectArea calculateAVTurningArea(AVState avState, RectArea turningZone) {
    const double car_length = 4.8;  // 车身长度 (m)
    const double car_width = 1.8;   // 车身宽度 (m)
    const double min_radius = 5.5;  // 最小转弯半径 (m)

    RectArea area;
    area.x_min = turningZone.x_min - min_radius - car_width / 2;
    area.x_max = turningZone.x_max + min_radius + car_width / 2;
    area.y_min = turningZone.y_min - car_length / 2;
    area.y_max = turningZone.y_max + car_length / 2;

    return area;
}

/**
 * 计算两个矩形区域之间的最小距离
 * @param area1 区域1
 * @param area2 区域2
 * @return 两个区域间的最小距离，重叠则返回0
 */
double calculateAreaDistance(RectArea area1, RectArea area2) {
    // 检查x方向是否重叠
    bool x_overlap = !(area1.x_max < area2.x_min || area1.x_min > area2.x_max);
    // 检查y方向是否重叠
    bool y_overlap = !(area1.y_max < area2.y_min || area1.y_min > area2.y_max);

    // 如果两个区域重叠，距离为0
    if (x_overlap && y_overlap) {
        return 0.0;
    }

    // 计算x方向距离
    double dx = 0.0;
    if (area1.x_max < area2.x_min) {
        dx = area2.x_min - area1.x_max;
    }
    else if (area1.x_min > area2.x_max) {
        dx = area1.x_min - area2.x_max;
    }

    // 计算y方向距离
    double dy = 0.0;
    if (area1.y_max < area2.y_min) {
        dy = area2.y_min - area1.y_max;
    }
    else if (area1.y_min > area2.y_max) {
        dy = area1.y_min - area2.y_max;
    }

    // 计算欧氏距离
    return sqrt(dx * dx + dy * dy);
}

/**
 * 计算障碍物进入指定区域所需的时间
 * @param obs 障碍物
 * @param area 目标区域
 * @return 进入区域的时间，已在区域内返回0，不会进入返回无穷大
 */
double timeToEnterArea(Obstacle obs, RectArea area) {
    // 检查是否已经在区域内
    if (obs.position.x >= area.x_min && obs.position.x <= area.x_max &&
        obs.position.y >= area.y_min && obs.position.y <= area.y_max) {
        return 0.0;
    }

    // 速度分量
    double vx = obs.velocity * cos(obs.direction);
    double vy = obs.velocity * sin(obs.direction);

    std::vector<double> times;

    // 左边界 x = x_min
    if (fabs(vx) > 1e-6) {  // 避免除以零
        double t_xmin = (area.x_min - obs.position.x) / vx;
        if (t_xmin >= 0) {
            double y_at_t = obs.position.y + vy * t_xmin;
            if (y_at_t >= area.y_min && y_at_t <= area.y_max) {
                times.push_back(t_xmin);
            }
        }
    }

    // 右边界 x = x_max
    if (fabs(vx) > 1e-6) {
        double t_xmax = (area.x_max - obs.position.x) / vx;
        if (t_xmax >= 0) {
            double y_at_t = obs.position.y + vy * t_xmax;
            if (y_at_t >= area.y_min && y_at_t <= area.y_max) {
                times.push_back(t_xmax);
            }
        }
    }

    // 下边界 y = y_min
    if (fabs(vy) > 1e-6) {
        double t_ymin = (area.y_min - obs.position.y) / vy;
        if (t_ymin >= 0) {
            double x_at_t = obs.position.x + vx * t_ymin;
            if (x_at_t >= area.x_min && x_at_t <= area.x_max) {
                times.push_back(t_ymin);
            }
        }
    }

    // 上边界 y = y_max
    if (fabs(vy) > 1e-6) {
        double t_ymax = (area.y_max - obs.position.y) / vy;
        if (t_ymax >= 0) {
            double x_at_t = obs.position.x + vx * t_ymax;
            if (x_at_t >= area.x_min && x_at_t <= area.x_max) {
                times.push_back(t_ymax);
            }
        }
    }

    if (times.empty()) {
        return std::numeric_limits<double>::infinity();  // 不会进入该区域
    }
    else {
        return *std::min_element(times.begin(), times.end());  // 最早进入时间
    }
}

/**
 * 判断是否可以安全掉头
 * @param obstacles 障碍物列表
 * @param avState AV当前状态
 * @return 是否可以安全掉头
 */
bool isSafeToTurn(std::vector<Obstacle> obstacles, AVState avState) {
    // 1. 计算AV掉头的时间窗口
    double deceleration_time = avState.velocity / 2.5;  // 减速时间 (最大减速度2.5m/s²)
    double turning_operation_time = 10.0;               // 掉头操作时间
    double acceleration_time = 10.0;                    // 加速恢复时间
    double total_turning_time = deceleration_time + turning_operation_time + acceleration_time;

    // 确保总时间不超过最大值
    if (total_turning_time > MAX_TURNING_TIME) {
        return false;
    }

    // 2. 分析每个障碍物的影响
    for (const auto& obs : obstacles) {
        // 获取该类型障碍物的安全距离
        int type_index = static_cast<int>(obs.type);
        double safe_dist = SAFE_DISTANCE[type_index];

        // 考虑速度误差，计算可能的速度范围
        double v_min = obs.velocity * (1 - V_ERROR_RATE);
        double v_max = obs.velocity * (1 + V_ERROR_RATE);

        // 计算障碍物在掉头期间可能到达的位置范围
        Point min_reach = calculateReachPosition(obs.position, obs.direction, v_min, total_turning_time);
        Point max_reach = calculateReachPosition(obs.position, obs.direction, v_max, total_turning_time);

        // 确定障碍物可能进入的区域
        RectArea obs_reach_area(
            std::min({ obs.position.x, min_reach.x, max_reach.x }),
            std::max({ obs.position.x, min_reach.x, max_reach.x }),
            std::min({ obs.position.y, min_reach.y, max_reach.y }),
            std::max({ obs.position.y, min_reach.y, max_reach.y })
        );

        // 计算AV掉头的路径范围
        RectArea av_turning_area = calculateAVTurningArea(avState, TURNING_AREA);

        // 判断障碍物是否会进入AV掉头区域的安全范围
        double distance = calculateAreaDistance(obs_reach_area, av_turning_area);

        if (distance < safe_dist) {
            // 存在碰撞风险
            return false;
        }

        // 额外检查：障碍物是否会在掉头期间进入掉头区
        double time_to_enter = timeToEnterArea(obs, TURNING_AREA);
        if (time_to_enter > 0 && time_to_enter < total_turning_time) {
            // 障碍物将在掉头期间进入掉头区
            return false;
        }
    }

    return true;
}

// 示例测试
int main() {
    // 创建示例障碍物
    std::vector<Obstacle> obstacles;

    // 添加一个行人
    Obstacle ped;
    ped.type = ObstacleType::PEDESTRIAN;
    ped.position = Point(20, 0);
    ped.velocity = 1.5;  // 约5.4 km/h
    ped.direction = M_PI;  // 向左运动
    obstacles.push_back(ped);

    // 添加一辆小型汽车
    Obstacle car;
    car.type = ObstacleType::SOCIAL_CAR;
    car.position = Point(0, 60);
    car.velocity = 10.0;  // 约36 km/h
    car.direction = -M_PI_2;  // 向下运动
    obstacles.push_back(car);

    // 设置AV状态
    AVState av;
    av.position = Point(0, -10);
    av.velocity = 8.0;  // 约28.8 km/h

    // 判断是否可以安全掉头
    bool decision = isSafeToTurn(obstacles, av);

    if (decision) {
        std::cout << "决策: 可以安全掉头" << std::endl;
    }
    else {
        std::cout << "决策: 需要等待" << std::endl;
    }

    return 0;
}
