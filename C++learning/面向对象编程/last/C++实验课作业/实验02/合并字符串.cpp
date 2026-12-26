#include<iostream>
#include <cstring>
using namespace std;
void str_bin(char str1[], char str2[], char s[])
{
	int i = 0, j = 0, k = 0;
	int len1 = strlen(str1);
	int len2 = strlen(str2);
    while (i < len1 && j < len2) 
    {
        if (str1[i] < str2[j]) 
        {
            // 如果s中还没有这个字符，则添加
            if (k == 0 || s[k - 1] != str1[i]) 
            {
                s[k++] = str1[i++];
            }
            else 
            {
                i++; // 跳过重复字符
            }
        }
        else if (str1[i] > str2[j]) 
        {
            // 如果s中还没有这个字符，则添加
            if (k == 0 || s[k - 1] != str2[j]) 
            {
                s[k++] = str2[j++];
            }
            else {
                j++; // 跳过重复字符
            }
        }
        else {
            // 如果两个字符相等，则只添加一个，并同时移动两个指针
            if (k == 0 || s[k - 1] != str1[i]) 
            {
                s[k++] = str1[i];
            }
            i++;
            j++;
        }
    }

    // 将剩余字符添加到s中（如果有的话）
    while (i < len1) {
        if (k == 0 || s[k - 1] != str1[i]) 
        {
            s[k++] = str1[i++];
        }
        else 
        {
            i++; // 跳过重复字符
        }
    }
    while (j < len2) 
    {
        if (k == 0 || s[k - 1] != str2[j]) 
        {
            s[k++] = str2[j++];
        }
        else 
        {
            j++; // 跳过重复字符
        }
    }
    while (1)
    {
        for (int j; j < len1 + len2; j++)
        {
            cout << s[j] << ' ';
            if (s[j] = '/0')
            {
                break;
            }
        }
        cout << endl;
    }
}
int main()
{
	char  str1[101], str2[101],s[201];
	cin >> str1;
	cin >> str2;
	char strs;
	str_bin(str1, str2,s);
	return 0;
}
