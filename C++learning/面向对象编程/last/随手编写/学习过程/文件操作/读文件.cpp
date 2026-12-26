#include<iostream>
#include<fstream>
#include<string>
using namespace std;
void test01()
{
	ifstream ifs;
	ifs.open("test.txt", ios::in);
	if (!ifs.is_open())
	{
		cout << "文件打开失败" << endl;
		return;
	}
	//第一种读数据
	/*char buf[1024] = { 0 };
	while (ifs >> buf)
	{
		cout << buf << endl;
	}*/

	//第二种读数据
	/*char buf[1024] = { 0 };
	while (ifs.getline(buf, sizeof(buf)))
	{
		cout << buf << endl;
	}*/

	//第三种读数据
	/*string buf;
	while (getline(ifs, buf))
	{
		cout << buf << endl;
	}*/

	//第四种读数据
	char c;
	while ((c = ifs.get()) != EOF)//EOF end of file 文件尾的意思
	{
		cout << c;
	}//一个一个的读取，但是读取速度慢

	//关闭流文件
	ifs.close();
}
int main()
{
	test01();
	return 0;
}