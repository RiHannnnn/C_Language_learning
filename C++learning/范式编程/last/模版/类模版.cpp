#include <iostream>
using namespace std;

template<class Nametype,class Agetype>
class person
{
public:
	person(Nametype name, Agetype age)
	{
		this->m_name = name;
		this->m_age = age;
	}

	void show()
	{
		cout << "ÐÕÃû£º" << this->m_name << "ÄêÁä£º" << this->m_age << endl;
	}
	Nametype m_name;
	Agetype m_age;
};

void print(person<string,int>* p)
{
	p->show();
}
void test01()
{
	person <string,int>p1("monky", 333);
	//print(&p1);
	p1.show();
}


int main()
{
	test01();
	return 0;
}