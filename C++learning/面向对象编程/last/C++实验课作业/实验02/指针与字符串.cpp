#include<iostream>
using namespace std;
int main()
{
    const char* days[] = { "Monday", "Tuesday", "Wednesday", "Thursday", "Friday", "Saturday", "Sunday" };
    int num;
    cin >> num;
    // 使用 switch 语句来输出对应的英文名称
    switch (num) {
    case 1:
        cout << days[0] << endl; // 输出 Monday
        break;
    case 2:
        cout << days[1] << endl; // 输出 Tuesday
        break;
    case 3:
        cout << days[2] << endl; // 输出 Wednesday
        break;
    case 4:
        cout << days[3] << endl; // 输出 Thursday
        break;
    case 5:
        cout << days[4] << endl; // 输出 Friday
        break;
    case 6:
        cout << days[5] << endl; // 输出 Saturday
        break;
    case 7:
        cout << days[6] << endl; // 输出 Sunday
        break;
    default:
        break;
    }
    return 0; // 程序正常结束
}