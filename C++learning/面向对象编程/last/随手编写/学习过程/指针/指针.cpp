#include <iostream>
using namespace std;
int main()
{
	int a = 10;
	int* p = &a;
	cout << (int*)p << endl;
	cout << (int)p << endl;
	cout << *p << endl;
	*p = 20;
	cout << (int*)p << endl;
	cout << (int)p << endl;
	cout << *p << endl;
	return 0;
}