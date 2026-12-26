#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;
//lambda基本语法
//[OuterVar](int x,int y)->int{
//    retrurn OuterVar+x+y;
// }
// 
//Outer为捕获变量，intx，inty为参数列表，->后跟着返回类型(可省略）
//可以直接捕获值，如果加上&，就会作为引用直接修改外围变量的值
//如果[&]则会引用所有符号
//如果[=]则会捕获所有符号的值


int main()
{
	vector<int>vec{ 1,22,5,36,6 };
	auto f = [](int a, int b)->int
	//auto f = [](auto a, auto b)//自动推导ab的类型
		{
			return a < b;
		};

	sort(vec.begin(), vec.end(), f);
}