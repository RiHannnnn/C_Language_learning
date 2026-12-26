#include<iostream>
#include <string>
#include<vector>
using namespace std;

int main() {
    int i, j;
    int sum = 0, p = 0;
    char s[80];
    cin.getline(s, 80);
    int k = strlen(s);
    vector<int>a;

    for (i = 0; i < k; i++) 
    {
        if (s[i] >= '0' && s[i] <= '9')
        {  
            sum = sum * 10 + (s[i] - '0');  
        }
        else if (sum != 0)
        {  
            a.push_back (sum);  
            sum = 0;  
        }
    }


    // 如果在字符串末尾还有未处理的数字
    if (sum != 0) 
    {
        a[p++] = sum;
    }
     
    cout << p << endl;


    for (j = 0; j < p; j++) 
    {
        cout << a[j] << " ";
    }
    cout << endl;

    return 0;
}
