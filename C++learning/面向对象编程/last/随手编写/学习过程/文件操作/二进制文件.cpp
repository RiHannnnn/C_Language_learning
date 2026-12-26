#include<iostream>
#include<fstream>

using namespace std;
class person
{
public:
	char m_name[64];
	int m_age;
	//person(char name[64], int age) :m_name(), m_age(age) {};

};
//写文件
void test01()
{
	ofstream ofs("person.test", ios::out | ios::binary);
	person p = { "张三",18 };
	ofs.write((const char*)&p, sizeof(p));
	ofs.close();
	return;
}
//读文件
void test02()
{
	ifstream ifs;
	ifs.open("person.test", ios::in | ios::binary);
	if (!ifs.is_open())
	{
		cout << "文件打开失败" << endl;
		return;
	}
	person p;
	ifs.read((char*)&p, sizeof(p));
	cout << p.m_name << ' ' << p.m_age << endl;
	ifs.close();
}


int main()
{

	test02();

	return 0;
}