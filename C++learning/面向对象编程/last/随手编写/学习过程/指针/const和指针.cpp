#include<iostream>
using namespace std;
int main()
{
	int a = 10;
	int b = 20;
	const int * p1 = &a;
	p1 = &b;
	//*p = 30; 错误
	// const修饰指针，可以改变指针方向不能改变数值

	int* const p2 = &a;
	*p2 = 30;
	//p2=&b;错误
	//const修饰常亮，可以改变数值，但是不能改变方向
	cout << *p2 << endl;
	return 0;
}
