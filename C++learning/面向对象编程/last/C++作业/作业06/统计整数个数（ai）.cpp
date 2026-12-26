#include <iostream>
#include <string>
#include <sstream>
#include <vector>

int main() {
    std::string input;
    std::getline(std::cin, input);  // 读取一行输入

    std::vector<int> numbers;  // 用于存储提取的整数
    std::stringstream ss(input);
    std::string token;

    while (std::getline(ss, token, ' ')) {  // 按空格分割字符串
        std::stringstream tokenStream(token);
        int number = 0;
        char ch;

        while (tokenStream >> ch) {
            if (isdigit(ch)) {  // 如果是数字字符
                number = number * 10 + (ch - '0');  // 构建整数
            } else if (number != 0) {  // 如果遇到非数字字符且当前构建的整数不为0
                numbers.push_back(number);  // 将整数加入到结果中
                number = 0;  // 重置number
            }
        }
        if (number != 0) {  // 处理最后一个连续的数字
            numbers.push_back(number);
        }
    }

    // 输出整数个数
    std::cout << numbers.size() << std::endl;

    // 输出所有整数
    for (size_t i = 0; i < numbers.size(); ++i) {
        std::cout << numbers[i];
        if (i < numbers.size() - 1) {
            std::cout << " ";
        }
    }
    std::cout << std::endl;

    return 0;
}

