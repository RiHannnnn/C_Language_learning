#include <iostream>
#include <vector>
#include <cmath>

void sieveOfEratosthenes(int n) {
    // 创建一个布尔数组，用于标记数字是否为素数
    std::vector<bool> isPrime(n + 1, true);
    isPrime[0] = isPrime[1] = false; // 0和1不是素数

    for (int p = 2; p <= std::sqrt(n); ++p) {
        // 如果isPrime[p]没有被改变，则它是一个素数
        if (isPrime[p] == true) {
            // 更新p的所有倍数的标记为false，表示它们不是素数
            for (int i = p * p; i <= n; i += p) {
                isPrime[i] = false;
            }
        }
    }

    // 输出所有素数
    for (int p = 2; p <= n; ++p) {
        if (isPrime[p]) {
            std::cout << p << " ";
        }
    }
    std::cout << std::endl;
}

int main() {
    int n = 100;
    std::cout << "100以内的素数有：";
    sieveOfEratosthenes(n);
    return 0;
}