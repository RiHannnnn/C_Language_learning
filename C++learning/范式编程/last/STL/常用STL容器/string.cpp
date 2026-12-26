#include<iostream>
#include<string>
using namespace std;
//string的赋值操作
void test01()
{//string构造函数
	string s1;//默认构造
/*
string(); //创建一个空的字符串 例如: string str; 
string(const char* s); //使用字符串s初始化
string(const string& str); //使用一个string对象初始化另一个string对象
string(int n, char c); //使用n个字符c初始化
*/
	const char* str = "hello world";
	string s2(str);
	string s3(s2);
	string s4(10, 'a');
}
//string赋值操作
void test02()
{
	//本质是string内部所包含的operator对=进行的函数运算符重载

	//直接赋值操作
	string s1 = "";
	s1 = "111";

	//string& assign(const char *s, int n); 
	//把字符串s的前n个字符赋给当前的字符串
	string str2;
	str2.assign("hello c++", 5);

	//用n个字符c赋值给当前字符串
	string str3;
	str3.assign(5, 'x');
}
//string字符串的拼接
void test03()
{
	//本质仍然为使用operator进行运算符重载

	string s1 = "我";
	//直接使用+=
	s1 += "爱玩小游戏";
	s1 += ':';
	//使用两个字符串进行拼接
	string s2 = "CF";
	s1 += s2;

	//使用append
	string s3 = "I";
	s3.append("love");
	s3.append("wsm xiugou", 3);
	cout << s3 << endl;
	s3.append(s2);
	s3.append(s2, 2, 1);//从s2的下标2开始截取1个字符加末尾

}
//string字符串的查找和替换
void test04()
{
	string s1="abcdefghijklmn";
	//查找第一次出现的位置
	int pos = s1.find("de");
	int pos1 = s1.find("de",3);//从第三个字符之后开始寻找字符串第一次出现的位置
	int pos2 = s1.find("de",3,1);//从第三个字符之后开始寻找字符串“de”的第一个字符第一次出现的位置
	int pos3 = s1.rfind("de",3,1);//从第三个字符之后开始寻找字符串“de”的第一个字符最后一次出现的位置
	//其他rfind同理
	//find从左往右寻找，refind从右往左寻找
	if (pos == -1)
		cout << "未找到";
	else 
		cout << "pos=" << pos << endl;

	//替换
	string s2 = "abcdefghijklmn";
	s2.replace(1, 3, "11111");//替换从第一个字符开始的3个字符为字符串"11111"
	cout << s2 << endl;
}
//string字符串的比较
void test05()
{
	string s1 = "hello";
	string s2 = "aello";

	int ret = s1.compare(s2);
	int ret = s1.compare(s2);
	//如果s1,s2相等，返回ret值为0
	//如果s1>s2，返回ret值1
	//如果s1<s2，返回ret值为-1
}
//string 字符串的存取，插入，删除，子串获取
void test06()
{
	string s1 = "123456789";
	s1[1];//使用[]获取第n个字符
	s1.at(1);//使用at()获取第n个字符

	//插入
	s1.insert(1, "111");//从第一个位置开始插入
	s1.insert(1, 3,'x');//从第一个位置开始插入三个x
	
	//删除
	s1.erase(1, 5);//删除从第一个位置开始时候的五个字符

	//子串获取
	string s2 = s1.substr(1, 3);//返回由1开始的n个字符组成的字符串
}

int main()
{
	//test02();
	//test03();
	//test04();
	test05();
	return 0;
}