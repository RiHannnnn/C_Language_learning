#include <iostream>
using namespace std;
class base
{
public:
	int m_a;
protected:
	int m_b;
private:
	int m_c;
};
//公有继承
class son1 :public base
{
public:
	void func1()
	{
		m_a;
		m_b;
		m_c;
	}
	void func3()
	{
		son1 s1;
		s1.m_a;
		s1.m_b;
		s1.m_c;
	}
private:
	void func2()
	{
		m_a;
		m_b;
		m_c;
	}

};

//保护继承
class son2 :protected base
{
public:
	void func1()
	{
		m_a;
		m_b;
		m_c;
	}
	void func3()
	{
		son2 s1;
		s1.m_a;
		s1.m_b;
		s1.m_c;
	}
private:
	void func2()
	{
		m_a;
		m_b;
		m_c;
	}
};

//私有继承
class son3 :private base
{
public:
	void func1()
	{
		m_a;
		m_b;
		m_c;
	}
	void func3()
	{
		son3 s1;
		s1.m_a;
		s1.m_b;
		s1.m_c;
	}
private:
	void func2()
	{
		m_a;
		m_b;
		m_c;
	}
};
class grandson3 :private son3
{
public:
	void func1()
	{
		m_a;
		m_b;
		m_c;
	}
	void func3()
	{
		grandson3 s1;
		s1.m_a;
		s1.m_b;
		s1.m_c;
	}
private:
	void func2()
	{
		m_a;
		m_b;
		m_c;
	}
};


int main()
{
	son1 s;
	s.m_a;
	s.m_b;
	s.m_c;

	son2 s2;
	s2.m_a;
	s2.m_b;
	s2.m_c;

	son3 s3;
	s3.m_a;
	s3.m_b;
	s3.m_c;

	grandson3 s4;
	s4.m_a;
	s4.m_b;
	s4.m_c;

	return 0;
}