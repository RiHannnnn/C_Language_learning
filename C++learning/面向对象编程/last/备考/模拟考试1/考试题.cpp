#include<iostream>
using namespace std;
int main()
{
	int a[10] = { 0,1,2,3,4,5,6,7,8,9 };
	int* p = a;
	//int* p1 = a[5];
	cout << &a[5] << endl;
	cout << p + 5 << endl;
	return 0;
}