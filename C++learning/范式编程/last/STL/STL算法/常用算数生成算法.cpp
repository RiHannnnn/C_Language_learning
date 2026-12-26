#include<iostream>
#include <numeric>
#include<vector>
using namespace std;

void test01()
{
	vector<int>v(10, 100);

	//计算区间内容器元素累计总和
	//accumulate(iterator beg,iterator end,value);
	//value 起始值
	accumulate(v.begin(), v.end(), 100);

	//向容器中填充指定元素
	//fill(iterator beg,iterator end,value);
	fill(v.begin(), v.end(), 10);

	//求容器的交集、并集、差集
	// //！！必须是有序数列
	//返回值是最后一个元素的位置
	
	// 交集
	//set_intersection(iterator beg1, iterator end1, iterator beg2, iterator end2, iterator dest);

	//并集
	//set_union(iterator beg1, iterator end1, iterator beg2, iterator end2, iterator dest);

	//差集
	//set_difference(iterator beg1, iterator end1, iterator beg2, iterator end2, iterator dest);


}


int main()
{

	return 0;
}