#include<iostream>
using namespace std;
void swap01(int a, int b)
{
	int temp;
	temp = a;
	a = b;
	b = temp;
}
void swap02(int* p1, int* p2)
{
	int temp;
	temp = *p1;
	*p1 = *p2;
	*p2 = temp;
}
int main()
{
	int a = 10;
	int b = 20;
	//swap01(a, b);
	swap02(&a, &b);
	cout << a << endl;
	cout << b << endl;

	return 0;
}