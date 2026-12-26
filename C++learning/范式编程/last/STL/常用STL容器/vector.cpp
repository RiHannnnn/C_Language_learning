#include<iostream>
#include<vector>
using namespace std;
void print(vector<int>& v)
{
	for (vector<int>::iterator it = v.begin(); it != v.end(); it++)
	{
		cout << *it << endl;
	}
}
//构造vector
void test01()
{
	vector<int>v1;//push_back()输入
	for (int i = 0; i < 10; i++)
	{
		v1.push_back(i);
	}

	vector<int>v2(v1.begin(), v1.end());//与v1一样，将v1的【begin到end赋值】

	vector<int>v3(10, 100);//将10个100赋值给v3

	vector<int>v4(v2);//拷贝构造函数

}
//赋值vector
void test02()
{
	vector<int>v1(10, 100);
	vector<int>v2;
	vector<int>v3;
	vector<int>v4;

	v2 = v1;

	v3.assign(v1.begin(), v1.end());//拷贝赋值给本身

	v4.assign(10, 99);//拷贝赋值10个100给本身
}
//vector容量和大小操作
void test03()
{
	vector<int> v1(10, 100);
	
	bool it = v1.empty();//判断容器是否为空，如果为空返回为真
	int cap = v1.capacity();//容器的容量，动态扩展，一次扩展3个
	int num = v1.size();//容器中元素的个数
	v1.resize(9);//重新指定容器的长度为num，若容器变长，则以默认值填充新位置。
 //如果容器变短，则末尾超出容器长度的元素被删除。
	v1.resize(20,33);//重新指定容器的长度为num，若容器变长，则以elem值填充新位置。
 //如果容器变短，则末尾超出容器长度的元素被删除

}
/*
判断是否为空 --- empty
返回元素个数 --- size
返回容器容量 --- capacity
重新指定大小 --- resize
*/
//vector插入和删除
void test04()
{
	vector<int>v(10, 88);
	v.push_back(1);//尾插一个元素
	v.pop_back();//尾删一个元素
	v.insert(v.begin(), 1);//迭代器指向未知进行插入
	v.insert(v.begin(),2, 1);//迭代器指向未知进行多个插入
	v.erase(v.begin());//删除迭代器指向的元岁
	v.erase(v.begin(), v.end());//删除从start到end之间的元素
	v.clear();//清空元素
}
//vector迭代器
void test05()
{
	vector<int>v(10, 100);
	v.at(1);//指向第一个数据
	v[1];//本质是对[]的函数重载
	v.front();//第一个元素
	v.back();//最后一个元素
}
//vector互换容器、预留空间
void test06()
{
	vector<int>v1;
	vector<int>v2;

	v1.swap(v2);//v1,v2互换

	v1.reserve(100);//容器预留len个元素长度，预留位置不初始化，元素不可访问。
	//如果数据量较大，可以一开始利用reserve预留空间

}
int main()
{
	//test01();
	//test02();

	return 0;
}