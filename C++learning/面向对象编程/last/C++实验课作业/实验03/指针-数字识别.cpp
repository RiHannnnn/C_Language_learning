#include <iostream>
#include <string>
using namespace std;
static bool isDigital(char c)
{
    return  c >= '0' && c <= '9';
}
int main()
{
    string input;
    string sum = "";
    getline(cin, input);
    int count = 0;
    string currentnum = "";
    for (char c : input)
    {
        if (isDigital(c))
        {
            currentnum += c;
        }
        else if (!currentnum.empty())
        {
            count++;
            sum = sum + currentnum + " ";
            currentnum = "";
        }
    }
    if (!currentnum.empty())
    {
        count++;
        sum = sum + currentnum + " ";
    }
    cout << "There are "<<count <<" integers:" << sum << endl;
    return 0;
}