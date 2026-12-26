#include<iostream>
#include<deque>//大部分函数使用方式与vector相同
#include<algorithm>
using namespace std;
//和vector区别为：vector头部插入删除效率低，数据量越大，效率越低，deque快
// vector访问元素的时候速度会比deque快


void test01()
{
	deque<int>d(10, 100);
	//d.capacity();错误//deque没有容量的概念
	//可以进行头部插入数据
	d.push_front(20);
	//排序
	sort(d.begin(), d.end());//将begin和end区间的元素全部排序
}


int main()
{

	return 0;
}