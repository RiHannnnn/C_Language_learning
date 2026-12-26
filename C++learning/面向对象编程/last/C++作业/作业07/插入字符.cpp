#include<iostream>
#include<string>
using namespace std;
char* insert(char* string, char c)
{
	int length = 0;
	while (string[length] != '\0')
	{
		length++;
	}
	// 分配新的字符串空间，长度为原字符串长度加2（一个用于插入的字符，一个用于字符串终止符'\0'
	char* str = new char[length + 2];//新字符串长度
	int stra = 0;
	bool inserted = false;  // 标记是否已经插入字符
	// 遍历原字符串，插入新字符
	for (int i = 0; i <=length; i++)
	{
		if (!inserted && (i == length || c <= string[i]))
		{
			str[stra++] = c; // 在适当的位置插入字符c   
			inserted = true;// 标记为已插入
		}
		if (i < length)
		{
				str[stra++] = string[i];// 复制原字符串的字符
		}
	}
	str[stra] = '\0';// 设置新字符串的终止符
	return str;
}
int main()
{
	char str[51];// 声明一个字符数组，用于存储输入的字符串
	char c;// 声明一个字符数组，用于存储输入的字符串
	cin.getline(str,51);
	cin >> c;
	cout << insert(str, c) << endl;
	return 0;

}