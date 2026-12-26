#include <iostream>
#include <string>
using namespace std;
// µßµ¹×Ö·û´®
string invert(string s) 
{
    int changdu = s.length();
    for (int i = 0; i < changdu / 2; i++)
    {
        int temp = s[i];
        s[i] = s[changdu - i - 1];
        s[changdu - i - 1] = temp;
    }
    return s;
}

int main() 
{
    int n;
    cin >> n;
    string s;
    for (int i = 0; i < n; i++)
    {
        cin >> s;
        cout << invert(s) << std::endl;
    }
    return 0;
}

//Êä³ö½á¹û