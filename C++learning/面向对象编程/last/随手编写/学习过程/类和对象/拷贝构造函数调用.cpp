#include<iostream>
using namespace std;
class person
{
public:
	int m_age;
	person()
	{
		cout << "person默认构造函数调用"<<endl;
	}
	person(int age)
	{
		m_age = age;
	}
	person(const person& o)
	{
		m_age = o.m_age;
		cout << "这是一个拷贝构造函数" << endl;
	}
	  
};
void test01()
{
	person p2(20);
	person p3(p2);
	cout << p2.m_age << endl;
}
void dowork(person p)
{

}
void test02()
{
	person p;
	dowork(p);
}
person dowrok2()
{
	person p1;
	return p1;
}
void test03()
{
	person p = dowrok2();

}

int main()
{
	test03();
	return 0;
}