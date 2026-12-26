/*所有元素在插入时会自动排序

都属于关联式容器，底层结构用二叉树实现

区别：
set不允许容器中有重复元素
multiseet允许有重复元素

*/

#include<iostream>
#include<set>
using namespace std;

class MyCompare//仿函数
{
public:
	bool operator()(int v1, int v2)const//const不加不行
	{
		return v1 > v2;
	}
};

static void print(set<int> s)
{
	for (set<int>::iterator it = s.begin(); it != s.end(); it++)
	{
		cout << *it << endl;
	}
}

//使用
void test01()
{
	set<int>s;
	set<int>s1;
	s.insert(10);//插入元素，并且自动排序
	int num = size(s);
	s.swap(s1);//交换两个集合容器
	s.erase(s.begin());//删除迭代器
	s.erase(s.begin(), s.end());//删除区间的元素，返回下一个元素的迭代器
	s.erase(100);//删除值为100的元素
	s = s1;
	s.find(99);
	//查找元素是否存在,若存在，返回该键的元素的迭代器；若不存在，返回set.end();
	s.count(99);
	//统计元素的个数

}
//set和multiset区别,识别是否插入成功
void test02()
{
	set<int>s;
	pair<set<int>::iterator,bool> ret=s.insert(10);

	if (ret.second)//就是指ret数据类型中的第二个类型
		cout << "插入成功";
}
//改变set容器的排序规则
void test03()
{
	set<int>s1;//默认从小到大

	s1.insert(10);
	s1.insert(30);
	s1.insert(50);
	for (set<int>::iterator it = s1.begin(); it != s1.end(); it++)
	{
		cout << *it << endl;
	}
	
	//利用仿函数修改
	set<int,MyCompare>s2;
	s2.insert(10);
	s2.insert(20);
	s2.insert(40);

	for (set<int,MyCompare>::iterator it = s2.begin(); it != s2.end(); it++)
	{
		cout << *it << endl;
	}
}

int main()
{
	test03();

	return 0;
}
