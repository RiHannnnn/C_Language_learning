#include<iostream>
using namespace std;

int a=20;
void func()
{
	extern int a;
	a = 30;
	
}
int main()
{
	func();
	cout << a << endl;;
	a = 10;
	cout << a;
	return 0;
}