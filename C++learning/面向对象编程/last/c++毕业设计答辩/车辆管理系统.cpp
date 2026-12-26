#include <iostream>
#include <string>
#include <vector>
#include <fstream>
#include <cstdlib>  // 包含 system 函数
#include<chrono>
#include<thread>//停留时间函数所需头文件
#include<conio.h>//摁下任意键继续函数所需头文件
#define oil_prices 30 // 油价

using namespace std;
//停留时间函数
static void sleepFor(int milliseconds)
{
    // auto start = chrono::high_resolution_clock::now();
    this_thread::sleep_for(chrono::seconds(2));
    //auto end = chrono::high_resolution_clock::now();
}

//摁下任意键继续函数
static void anyPointGo()
{
    cout << "摁下任意键继续..." << endl;
    _getch();
    return;
    /*cin.get();
    cin.ignore(numeric_limits<streamsize>::max(), '\n');//\n代表遇到此字符停止清空
    //numeric_limits<streamsize>::max()是一个常量，代表字符数量最大值
    */

}

// 定义车类
class Car {
public:
    // 车辆在库内编号
    string carRoomNumber;
    // 车牌号
    string carNumber;
    // 车辆制造商
    string carFrom;
    // 车辆购买时间
    string carBuyTime;
    // 车辆型号
    string carKind;
    // 总公里数
    double carKilometer;
    // 耗油量/公里
    double carFuelConsumption;
    // 基本维护费用
    double carBaseMaintenanceCost;
    // 养路费
    double carRoadMaintenanceCost;
    // 总费用
    double carTotalCost;

    // 计算当月总费用
    void calculateTotalCost()
    {
        carTotalCost = oil_prices * carFuelConsumption * carKilometer + carBaseMaintenanceCost;
    }

    // 显示车辆信息
    virtual void display() const
    {
        cout << "编号: " << carRoomNumber
            << ", 车牌号: " << carNumber
            << ", 制造商: " << carFrom
            << ", 购买时间: " << carBuyTime
            << ", 型号: " << carKind
            << ", 总公里数: " << carKilometer
            << ", 耗油量/公里: " << carFuelConsumption
            << ", 基本维护费用: " << carBaseMaintenanceCost
            << ", 养路费: " << carRoadMaintenanceCost
            << ", 总费用: " << carTotalCost;
    }

    // 将车辆信息写入文件
    virtual void writeToFile(ofstream& outFile) const
    {
        outFile << carRoomNumber << " "
            << carNumber << " "
            << carFrom << " "
            << carBuyTime << " "
            << carKind << " "
            << carKilometer << " "
            << carFuelConsumption << " "
            << carBaseMaintenanceCost << " "
            << carRoadMaintenanceCost << " "
            << carTotalCost << " ";
    }

    // 从文件读取车辆信息
    virtual void loadFromFile(ifstream& inFile)
    {
        inFile >> carRoomNumber
            >> carNumber
            >> carFrom
            >> carBuyTime
            >> carKind
            >> carKilometer
            >> carFuelConsumption
            >> carBaseMaintenanceCost
            >> carRoadMaintenanceCost
            >> carTotalCost;
    }
};

// 定义大客车类
class Bus : public Car
{
public:
    // 最大载客数
    int busMaxPassenger;
    Bus()
    {
        carKind = "Bus";
        carBaseMaintenanceCost = 2000; // 客车基本维护费用
    }

    void display() const override
    {
        Car::display();
        cout << ", 最大载客数: " << busMaxPassenger << endl;
    }

    void writeToFile(ofstream& outFile) const override
    {
        Car::writeToFile(outFile);
        outFile << busMaxPassenger << endl;
    }

    void loadFromFile(ifstream& inFile) override
    {
        Car::loadFromFile(inFile);
        inFile >> busMaxPassenger;
    }
};

// 定义小轿车类
class Minicar : public Car {
public:
    // 箱数
    int minicarCase;

    Minicar()
    {
        carKind = "Minicar";
        carBaseMaintenanceCost = 1000; // 小轿车基本维护费用
    }

    void display() const override
    {
        Car::display();
        cout << "箱数: " << minicarCase << endl;
    }

    void writeToFile(ofstream& outFile) const override
    {
        Car::writeToFile(outFile);
        outFile << minicarCase << endl;
    }

    void loadFromFile(ifstream& inFile) override
    {
        Car::loadFromFile(inFile);
        inFile >> minicarCase;
    }
};

// 定义卡车类
class Truck : public Car
{
public:
    // 载重量
    double truckAbility;

    Truck()
    {
        carKind = "Truck";
        carBaseMaintenanceCost = 1500; // 卡车基本维护费用
    }

    void display() const override
    {
        Car::display();
        cout << "载重量: " << truckAbility << endl;
    }

    void writeToFile(ofstream& outFile) const override
    {
        Car::writeToFile(outFile);
        outFile << truckAbility << endl;
    }

    void loadFromFile(ifstream& inFile) override
    {
        Car::loadFromFile(inFile);
        inFile >> truckAbility;
    }
};

//等待清屏函数
static void clearScreen()
{
    cout << "******后台正在处理ing*****" << endl;
    sleepFor(2000);//等待2s
    system("cls");
}

// 车辆管理系统类
class VehicleManagementSystem
{
private:
    vector<Car*> vehicles; // 存储所有车辆
    const string filename = "vehicles.txt";

public:
    // 检查编号是否唯一
    bool isNumberUnique(const string& number)
    {
        for (const auto& vehicle : vehicles)
        {
            if (vehicle->carRoomNumber == number)
            {
                return false;
            }
        }
        return true;
    }

    // 1.添加车辆
    void addVehicle()
    {
        string kind;
        cout << "请输入车辆类型（Bus/Minicar/Truck）: ";
        cin >> kind;

        Car* vehicle = nullptr;

        if (kind == "Bus")
        {
            vehicle = new Bus();
        }
        else if (kind == "Minicar")
        {
            vehicle = new Minicar();
        }
        else if (kind == "Truck")
        {
            vehicle = new Truck();
        }
        else
        {
            cout << "无效的车辆类型！添加失败" << endl;
            return;
        }

        cout << "请输入车辆编号: ";
        cin >> vehicle->carRoomNumber;

        // 检查编号是否唯一
        if (!isNumberUnique(vehicle->carRoomNumber))
        {
            cout << "编号已存在，添加失败！" << endl;
            delete vehicle;//释放栈区空间
            return;
        }

        cout << "请输入车牌号: ";
        cin >> vehicle->carNumber;
        cout << "请输入车辆制造商: ";
        cin >> vehicle->carFrom;
        cout << "请输入车辆购买时间（YYYY-MM-DD）: ";
        cin >> vehicle->carBuyTime;
        cout << "请输入总公里数: ";
        cin >> vehicle->carKilometer;
        cout << "请输入耗油量/公里: ";
        cin >> vehicle->carFuelConsumption;
        cout << "请输入养路费: ";
        cin >> vehicle->carRoadMaintenanceCost;

        if (kind == "Bus")
        {
            cout << "请输入最大载客数: ";
            cin >> dynamic_cast<Bus*>(vehicle)->busMaxPassenger;
            //用于在类的继承体系中进行安全的向下转型（downcasting）
        }
        else if (kind == "Minicar")
        {
            cout << "请输入箱数（2或3）: ";
            cin >> dynamic_cast<Minicar*>(vehicle)->minicarCase;
        }
        else if (kind == "Truck")
        {
            cout << "请输入载重量: ";
            cin >> dynamic_cast<Truck*>(vehicle)->truckAbility;
        }

        vehicle->calculateTotalCost();
        vehicles.push_back(vehicle);
        cout << "车辆添加成功！" << endl;
        anyPointGo();
    }

    // 2.用生产商查询车辆
    void searchByManufacturer(const string& manufacturer)
    {
        bool found = false;
        for (const auto& vehicle : vehicles)
        {
            if (vehicle->carFrom == manufacturer)
            {
                vehicle->display();
                found = true;
            }
        }
        if (!found)
        {
            cout << "该车辆制造公司不存在！" << endl;
        }
        anyPointGo();
    }
    //3.用车牌号查询
    void searchByNumber(const string& number)
    {
        for (const auto& vehicle : vehicles)
        {
            if (vehicle->carRoomNumber == number)
            {
                vehicle->display();
                return;
            }
        }
        cout << "该编号不存在！" << endl;
        anyPointGo();
    }
    //4.用车的种类查询
    void searchByKind(const string& kind)
    {
        bool found = false;
        for (const auto& vehicle : vehicles)
        {
            if (vehicle->carKind == kind)
            {
                vehicle->display();
                found = true;
            }
        }
        if (found == false)
        {
            cout << "该类别没有车辆！" << endl;
        }
        anyPointGo();
    }

    //5. 显示所有车辆信息
    void displayAllVehicles() const
    {
        if (vehicles.empty())
        {
            cout << "车辆信息库为空！" << endl;
            return;
        }
        for (const auto& vehicle : vehicles) //第一种方法
        {
            vehicle->display();
        }
        anyPointGo();
    }

    // 6.编辑车辆信息
    void editVehicle(const string& number)
    {

        for (auto& vehicle : vehicles)
        {
            if (vehicle->carRoomNumber == number)
            {
                cout << "************************************\n";
                cout << "*****请输入你要修改的内容***********\n";
                cout << "*****1、车牌号**********************\n";
                cout << "*****2、车辆制造商******************\n";
                cout << "*****3、车辆购买时间****************\n";
                cout << "*****4、总公里数********************\n";
                cout << "*****5、耗油量/公里*****************\n";
                cout << "*****6、养路费**********************\n";
                if (vehicle->carKind == "Bus")
                {
                    cout << "*****7、最大载客数******************\n";

                }
                if (vehicle->carKind == "Minicar")
                {
                    cout << "*****7、箱数************************\n";

                }
                if (vehicle->carKind == "Truck")
                {
                    cout << "*****7、载重量**********************\n";
                }
                cout << "*****8、全部数据********************\n";
                cout << "*****9、返回************************\n";
                cout << "************************************\n";
                int n_input;
                cin >> n_input;
                switch (n_input)
                {
                case 1:
                {
                    cout << "请输入新的车牌号: ";
                    cin >> vehicle->carNumber;
                    break;
                }
                case 2:
                {
                    cout << "请输入新的车辆制造商: ";
                    cin >> vehicle->carFrom;
                    break;
                }
                case 3:
                {
                    cout << "请输入新的车辆购买时间（YYYY-MM-DD）: ";
                    cin >> vehicle->carBuyTime;
                    break;
                }
                case 4:
                {
                    cout << "请输入新的总公里数: ";
                    cin >> vehicle->carKilometer;
                    break;
                }
                case 5:
                {
                    cout << "请输入新的耗油量/公里: ";
                    cin >> vehicle->carFuelConsumption;
                    break;
                }
                case 6:
                {
                    cout << "请输入新的养路费: ";
                    cin >> vehicle->carRoadMaintenanceCost;
                    break;
                }
                case 7:
                {
                    if (vehicle->carKind == "Bus")
                    {
                        cout << "请输入新的最大载客数: ";
                        cin >> dynamic_cast<Bus*>(vehicle)->busMaxPassenger;
                    }
                    else if (vehicle->carKind == "Minicar")
                    {
                        cout << "请输入新的箱数（2或3）: ";
                        cin >> dynamic_cast<Minicar*>(vehicle)->minicarCase;
                    }
                    else if (vehicle->carKind == "Truck")
                    {
                        cout << "请输入新的载重量: ";
                        cin >> dynamic_cast<Truck*>(vehicle)->truckAbility;
                    }
                    break;
                }
                case 8:
                {
                    cout << "请输入新的车牌号: ";
                    cin >> vehicle->carNumber;
                    cout << "请输入新的车辆制造商: ";
                    cin >> vehicle->carFrom;
                    cout << "请输入新的车辆购买时间（YYYY-MM-DD）: ";
                    cin >> vehicle->carBuyTime;
                    cout << "请输入新的总公里数: ";
                    cin >> vehicle->carKilometer;
                    cout << "请输入新的耗油量/公里: ";
                    cin >> vehicle->carFuelConsumption;
                    cout << "请输入新的养路费: ";
                    cin >> vehicle->carRoadMaintenanceCost;

                    if (vehicle->carKind == "Bus")
                    {
                        cout << "请输入新的最大载客数: ";
                        cin >> dynamic_cast<Bus*>(vehicle)->busMaxPassenger;
                    }
                    else if (vehicle->carKind == "Minicar")
                    {
                        cout << "请输入新的箱数（2或3）: ";
                        cin >> dynamic_cast<Minicar*>(vehicle)->minicarCase;
                    }
                    else if (vehicle->carKind == "Truck")
                    {
                        cout << "请输入新的载重量: ";
                        cin >> dynamic_cast<Truck*>(vehicle)->truckAbility;
                    }
                    break;
                }
                case 9:
                    break;
                default:
                    cout << "无效选项，请重新输入！" << endl;
                }
                if (n_input == 9)
                    return;
                vehicle->calculateTotalCost();
                cout << "车辆信息修改成功！" << endl;
                anyPointGo();
                return;
            }
        }
        cout << "该编号不存在！" << endl;
        anyPointGo();
    }

    // 7.删除车辆
    void deleteVehicle(const string& number) {
        if (vehicles.empty()) {
            cout << "车辆信息库为空！" << endl;
            anyPointGo();
            return;
        }
        for (auto it = vehicles.begin(); it != vehicles.end(); ++it)
        {
            if ((*it)->carRoomNumber == number) {
                delete* it;
                vehicles.erase(it);
                cout << "车辆删除成功！" << endl;
                anyPointGo();
                return;
            }
        }
        cout << "该编号不存在！" << endl;
        anyPointGo();
    }

    // 8.统计信息
    void displayStatistics() const {
        int total = vehicles.size();
        int busCount = 0, minicarCount = 0, truckCount = 0;

        for (const auto& vehicle : vehicles) {
            if (vehicle->carKind == "Bus")   busCount++;
            else if (vehicle->carKind == "Minicar")   minicarCount++;
            else if (vehicle->carKind == "Truck")   truckCount++;
        }

        cout << "总车辆数: " << total << endl;
        cout << "大客车数量: " << busCount << endl;
        cout << "小轿车数量: " << minicarCount << endl;
        cout << "卡车数量: " << truckCount << endl;
        anyPointGo();
    }

    // 9. 车辆信息存盘
    void saveToFile(const string& filename) {
        ofstream outFile(filename);
        if (!outFile) {
            cerr << "无法打开文件进行保存！" << endl;
            anyPointGo();
            return;
        }

        for (const auto& vehicle : vehicles) {
            outFile << vehicle->carKind << " "; // 保存车辆类型
            vehicle->writeToFile(outFile);       // 保存车辆具体信息
        }

        outFile.close();
        cout << "车辆信息已保存到文件: " << filename << endl;
        anyPointGo();
    }

    // 10. 从文件读取车辆信息
    void loadFromFile(const string& filename)
    {
        ifstream inFile(filename);
        if (!inFile)
        {
            cerr << "无法打开文件进行读取！" << endl;
            anyPointGo();
            return;
        }

        // 清空当前车辆信息
        for (auto& vehicle : vehicles)
        {
            delete vehicle;
        }
        vehicles.clear();

        string kind;
        while (inFile >> kind)
        { // 读取车辆类型
            Car* vehicle = nullptr;
            if (kind == "Bus")
            {
                vehicle = new Bus();
            }
            else if (kind == "Minicar")
            {
                vehicle = new Minicar();
            }
            else if (kind == "Truck")
            {
                vehicle = new Truck();
            }
            else
            {
                cerr << "未知的车辆类型: " << kind << endl;
                continue;
            }

            vehicle->loadFromFile(inFile); // 读取车辆具体信息
            vehicles.push_back(vehicle);
        }

        inFile.close();
        cout << "车辆信息已从文件加载: " << filename << endl;
        anyPointGo();
    }
};

//菜单
static void showMenu()
{
    cout << "*************************\n";
    cout << "*******车辆管理系统******\n";
    cout << "*****1. 添加车辆*********\n";
    cout << "*****2. 按制造商查询*****\n";
    cout << "*****3. 按编号查询*******\n";
    cout << "*****4. 按类别查询*******\n";
    cout << "*****5. 显示所有车辆*****\n";
    cout << "*****6. 编辑车辆信息*****\n";
    cout << "*****7. 删除车辆*********\n";
    cout << "*****8. 统计信息*********\n";
    cout << "*****9. 保存到文件*******\n";
    cout << "*****10. 从文件加载******\n";
    cout << "*****0. 退出*************\n";
    cout << "*************************\n";
    cout << "请输入选项: ";
}

// 主函数
int main()
{
    VehicleManagementSystem vms;
    int choice;
    string input;

    while (1)
    {
        showMenu();
        cin >> choice;

        switch (choice)
        {
        case 1:
            vms.addVehicle();
            clearScreen();
            break;
        case 2:
            cout << "请输入制造商名称: ";
            cin >> input;
            vms.searchByManufacturer(input);
            clearScreen();
            break;
        case 3:
            cout << "请输入车辆编号: ";
            cin >> input;
            vms.searchByNumber(input);
            clearScreen();
            break;
        case 4:
            cout << "请输入车辆类别（Bus/Minicar/Truck）: ";
            cin >> input;
            vms.searchByKind(input);
            clearScreen();
            break;
        case 5:
            vms.displayAllVehicles();
            clearScreen();
            break;
        case 6:
            cout << "请输入要编辑的车辆编号: ";
            cin >> input;
            vms.editVehicle(input);
            clearScreen();
            break;
        case 7:
            cout << "请输入要删除的车辆编号: ";
            cin >> input;
            vms.deleteVehicle(input);
            clearScreen();
            break;
        case 8:
            vms.displayStatistics();
            clearScreen();
            break;
        case 9:
            vms.saveToFile("vehicles.txt");
            clearScreen();
            break;
        case 10:
            vms.loadFromFile("vehicles.txt");
            clearScreen();
            break;
        case 0:
            cout << "退出系统！" << endl;
            clearScreen();
            return 0;
        default:
            cout << "无效选项，请重新输入！" << endl;
            clearScreen();
        }
    }

    return 0;
}