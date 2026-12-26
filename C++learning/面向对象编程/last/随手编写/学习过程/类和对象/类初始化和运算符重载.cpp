#include <iostream>
using namespace std;
class person
{
public:
	//默认构造函数
	person() {};
	//有参构造函数
	person(int a,int b):m_a(a),m_b(b){}
	//友元全局函数
	friend person operator+(const person& p1, const person& p2);
	friend ostream& operator<<(ostream& os, const person& p);
	//输出表达函数
	void show()
	{
		cout << m_a << ' ' << m_b << endl;
	}
	//成员函数加号重载
	/*person operator+(const person& p)
	{
		person temp;
		temp.m_a = this->m_a + p.m_a;
		temp.m_b = this->m_b + p.m_b;
		return temp;
	}*/
	//成员函数无法实现<<符号重载因为p<<cout不是所需的形式
	//前置++
	person& operator++(int)
	{
		m_a++;
		return *this;
	}
	//后置++
	person& operator++()
	{
		m_b++;
		return *this;
		/*person temp = *this; 
		m_b++;
		return temp;*/
	}
	//关系运算符重载
	bool operator==(person& p)
	{
		if (this->m_a > p.m_a)
			return true;
		else
			return false;
	}
private:
	int m_a;
	int m_b;
};

//全局函数加号重载
person operator+(const person& p1, const person& p2)
{
	person temp;
	temp.m_a = p1.m_a + p2.m_a;
	temp.m_b = p1.m_b + p2.m_b;
	return temp;
}
//全局函数<<重载
ostream& operator<<(ostream& os,const person& p)
{
	os << p.m_a <<' '<< p.m_b << endl;
	return os;
}
int main()
{
	person p1(1, 2);
	person p2(5, 6);
	person p3;
	p3 = p1 = p2;
	cout << p3;

	return 0;
}