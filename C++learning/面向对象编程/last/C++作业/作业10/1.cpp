#include <iostream>
using namespace std;
int main()
{
	int b[] = { 4,5,6,7 };
	int y;
	int* p = b;
	y = *(p+2);
	cout << y;
	cout << *p;
	return 0;
}