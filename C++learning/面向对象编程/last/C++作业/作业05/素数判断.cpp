#include <iostream>
#include <cmath>

using namespace std;

bool isprime(int n) {
    if (n <= 1) {
        return false; // 0 和 1 不是质数
    }
    if (n == 2) {
        return true; // 2 是唯一的偶数质数
    }
    if (n % 2 == 0) {
        return false; // 排除其他偶数
    }
    int k = int(sqrt(n));
    for (int i = 3; i <= k; i += 2) { // 只检查奇数因子
        if (n % i == 0) {
            return false;
        }
    }
    return true;
}

int main() {
    int n;
    cin >> n;
    if (isprime(n)) {
        cout << 1 << endl;
    }
    else {
        cout << 0 << endl;
    }
    return 0;
}
