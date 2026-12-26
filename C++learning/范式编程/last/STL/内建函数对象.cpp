//STl内建函数对象，以仿函数形式
#include<iostream>
#include<functional>
using namespace std;
//算数仿函数
void test01()
{
	//使用方式：
	//cout<<n（）<<endl;
	negate<int>n;//取反
	modulus<int>m;//取模
	divides<int>d;//除法
	plus<int>p;//加法
	minus<int>m;//减法
	multiplies<int>mu;//乘法
}
//比较仿函数
void test02()
{
	equal_to<int>;//等于
	not_equal_to<int>;//不等于
	greater<int>;//大于//使排列顺序为从大到小
	greater_equal<int>;//大于等于
	less<int>;//小于
	less_equal<int>;//小于等于
}
//逻辑仿函数
void test03()
{
	logical_and<int>;//与
	logical_or<int>;//或
	logical_not<int>;//非
}
int main()
{


	return 0;
}