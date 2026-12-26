#include<iostream>
using namespace std;
//仿函数是一个类，这个类中包含对（）的函数重载
//此后函数在调用的时候可以通过（）来调用此函数
class counter
{
	int count;
public:
	counter() :count(0) {};
	int operator()()
	{
		return ++count;
	}
};


int main()
{
	counter mycounter;
	cout << mycounter() << endl;
	cout << mycounter() << endl;
	cout << mycounter() << endl;
	return 0;
}