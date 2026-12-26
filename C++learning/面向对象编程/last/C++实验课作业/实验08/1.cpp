#include<iostream>
#include <fstream>
#include<string>
using namespace std;
#include<cstdlib>
int main()
{
    system("chcp 936>NUL");//解决中文问题，同时控制台不显现system("chcp 936")
    string str;//密钥
    string str1;
    str1 = "zyxwvutsrqponmlkjihgfedcba";
    string  str2 = "abcdefghijklmnopqrstuvwxyz";
    cin >> str;
    //实现对字符串中相同字母的排除
    //**************************
    bool flag[125] = { false };
    string newStr;
    for (char c : str)
    {
        if (!flag[int(c)])
        {
            newStr += c;
            flag[int(c)] = true;
        }
    }
    //****************************
    //判断字符串已有字母,并将没有的字母加在后面
    //得到字母对应关系newStr
    for (char c : str1)
    {
        if (!flag[int(c)])
        {
            newStr += c;
            //*******************************************************
            flag[int(c)] = true;
        }
    }
    string buffer;
    string filename = "encrypt.txt";
    
    ifstream fin;
    fin >> noskipws;
    fin.open(filename, ios::in);

    getline(fin, buffer);

    fin.close();
    string  newBuffer;
    int m = 0;
    for (char c : buffer)
    {
        m++;
    }
    for (int i = 0; i < m; i++)
    {
        if (int(buffer[i]) >= 97 && int(buffer[i]) <= 122)
        {
            for (int j = 0; j < 26; j++)
            {
                if (buffer[i] == str2[j])
                {
                    newBuffer += newStr[j];
                    break;
                }
            }
        }
        else
            newBuffer += buffer[i];
    }
    cout << newBuffer;
    string filename1 = "output.txt";
    ofstream fout;
    fout.open(filename1, ios::out);
    fout << noskipws;
    fout << newBuffer;
    fout.close();
    return 0;
}