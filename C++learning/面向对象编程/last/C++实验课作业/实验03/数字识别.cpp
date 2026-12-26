#include <iostream>
#include <string>
using namespace std;
static bool isDigital(char c)//设置一个bool函数来判断是否是数字
{
    return  c >= '0' && c <= '9';
}
int main()
{
    string input;//数入
    string sum = "";//存储数字
    string currentcout = "";//临时存储
    int count = 0;
    getline(cin, input);
    for (char c : input)//遍历字符串中的每一个字符
    {
        if (isDigital(c))
        {
            currentcout += c;
        }
        else if (!currentcout.empty())//如果不为空的话就将其中值给到sum
        {
            count++;
            sum = sum + currentcout + " ";
            currentcout = "";
        }
    }
    if (!currentcout.empty())//防止数字位于字符串最后
    {
        count++;
        sum = sum + currentcout + " ";
        currentcout = "";
    }
    cout << "There are" << ' ' << count << ' ' << "integers:" << sum << endl;//输出结果
    return 0;
}