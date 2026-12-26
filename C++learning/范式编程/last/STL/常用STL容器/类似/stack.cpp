#include<iostream>
#include<stack>
//一种先进后出的容器，只有一个出口，只有最顶端的元素才能被外界使用
//手枪弹夹
using namespace std;
void print(const stack<int>s)
{
	stack<int>s1(s);
	while (!s1.empty())
	{
		cout << s1.top()<<endl;
		s1.pop();
	}
}
void test01()
{
	stack<int>s;
}


int main()
{


	return 0;
}