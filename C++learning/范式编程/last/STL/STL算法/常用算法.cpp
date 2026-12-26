#include<iostream>
#include<algorithm>
//#include<functional>
//#include<numeric>
using namespace std;
#include<vector>
//打印 函数
void print(int val)
{
	cout << val << " ";
}
//打印 仿函数
class myprint
{
public:
	void operator()(int val)
	{
		cout << val << " ";
	}
	
};
//添加 仿函数
class treansForm 
{
public:
	int operator()(int val)
	{
		return val;
	}
};
//判断比5大的数字 仿函数
class greaterfive
{
public:
	bool operator()(int val)
	{
		return val >5;
	}
};
//遍历、搬运
void test01()
{
	vector<int>v1(10, 100);
	vector<int>v2(10, 99);
	
	//遍历
	//for_each(iterator beg,iterator end,_func);
	for_each(v1.begin(), v1.end(), myprint());
	
	//搬运
	v2.resize(v2.size() + v1.size());//必须先增大空间，否则无法正常搬运
	//transform(iterator beg1, iterator end1, iterator beg2, _func);
	transform(v2.begin(), v2.end(), v1.end(), treansForm());

	//查找
	//find(iterator beg, iterator end, value);
	find(v1.begin(), v1.end(), 100);
	//返回值是迭代器

	//按条件查找
	//find_if(iterator beg, iterator end, _Pred);
	find_if(v1.begin(), v1.end(), greaterfive());
	//返回值是迭代器

	//查找相邻重复元素
	//find_if(iterator beg, iterator end, _Pred);
	adjacent_find(v1.begin(), v1.end());
	//返回值是迭代器

	//查找指定元素是否存在
	//bool binary_search(iterator beg, iterator end, value);
	binary_search(v1.begin(), v1.end(), 100);
	//二分法查找
	//！！在无顺序序列中不可用
	//返回值是迭代器

	//统计元素个数
	//count(iterator beg, iterator end, value);
	count(v1.begin(), v1.end(), 100);
	//返回值是int

	//按条件统计元素个数
	//count_if(iterator beg,iterator end,_Pred);
	count_if(v1.begin(), v1.end(), greaterfive());
	//返回值是int
}
//排序、合并
void test02()
{
	vector<int>v1(10, 100);
	vector<int>v2(10, 99);
	
	//对容器内元素进行排序
	//sort(iterator beg, iterator end, _Pred);
	sort(v1.begin(), v1.end());//默认从小到大排序
	sort(v1.begin(), v1.end(), greater<int>());//从大到小排序
	
	//将范围内元素随机调整次序
	//random_shuffle(iterator beg,iterator end);
	//记得添加随机数种子
	srand((unsigned int)time(NULL));
	random_shuffle(v1.begin(), v1.end());
	
	//两个容器元素合并，并存储到另一容器中
	//merge(iterator beg1, iterator end1, iterator beg2, iterator end2, iterator dest);
	//!!两个容器必须是有序的
	vector<int> vtarget;
	vtarget.resize(v1.size() + v2.size());//提前开辟空间
	merge(v1.begin(), v1.end(), v2.begin(), v2.end(), vtarget.begin());
		
	//元素翻转
	//reverse(iterator beg, iterator end);
	reverse(v1.begin(), v1.end());
}
//拷贝和替换
void test02()
{
	vector<int>v1(10, 100);
	vector<int>v2(10, 99);

	//指定范围拷贝到另一容器中
	//copy(iterator beg, iterator end, iterator dest);
	v2.resize(v1.size() + v2.size());
	copy(v1.begin(), v1.end(), v2.begin());

	//容器内指定范围的旧元素换成新的
	//replace(iterator beg,iterator end,oldvalue,newvalue);
	replace(v1.begin(), v1.end(), 100, 66);

	//将区间内满足条件的元素，替换成指定元素
	//replace_if(iterator beg, iterator end, _pred, newvalue);
	replace_if(v1.begin(), v1.end(), greaterfive(), 1);

	//互换元素
	//swap(container c1, container c2);
	swap(v1, v2);
}
int main()
{

	return 0;
}