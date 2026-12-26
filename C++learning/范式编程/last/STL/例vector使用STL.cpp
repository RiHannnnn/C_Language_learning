#include<iostream>
#include<string>
#include<vector>
#include<algorithm>//算法头文件
using namespace std;

//定义一个类
class person
{
public:
	friend void test02();
	friend void test03();


	person(string name, int age)
	{
		this->m_name = name;
		this->m_age = age;
	}

public:
	string m_name;
	int m_age;

};
//输出
void myprint(int val)
{
	cout << val << endl;
}
//vector容器保存数字
void test01()
{
	vector<int>v;
	v.push_back(10);//尾加
	//第一种遍历
	vector<int>::iterator it_begin = v.begin();
	vector<int>::iterator it_end = v.end();

	while (it_begin != it_end)
	{
		cout << *it_begin << endl;
		it_begin++;
	}

	//第二种遍历
	for (vector<int>::iterator it = v.begin(); it != v.end(); it++)
	{
		cout << *it << endl;

	}

	//第三种STL遍历法
	for_each(v.begin(), v.end(), myprint);//算法，使用了回调函数


}

//vector容器保存类
void test02()
{
	vector<person>B;
	person p1("aaa", 10);
	B.push_back(p1);
	for (vector<person>::iterator it = B.begin(); it != B.end(); it++)
	{
		cout << (*it).m_name << (*it).m_age << endl;
		cout << it->m_name << it->m_age << endl;
	}
}

//vector容器通过保存指针来保存类
void test03()
{
	person p1("bbb", 20);
	vector<person*>C;
	C.push_back(&p1);
	for (vector<person*>::iterator it = C.begin(); it != C.end(); it++)
	{
		cout << (*it)->m_name << (*it)->m_age;
	}

}
//嵌套vector数组
void test04()
{
	vector<vector<int>>V;
	vector<int>v1;
	V.push_back(v1);
	//大容器遍历
	for (vector<vector<int>>::iterator it = V.begin(); it != V.end(); it++)
	{
		for (vector<int>::iterator vit = (*it).begin(); vit != (*it).end();vit++)
		{
			cout << * vit << endl;
		}

	}
}

int main()
{

	system("pause");
	return 0;
}