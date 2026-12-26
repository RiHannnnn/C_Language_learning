#include <iostream>
using namespace std;
int main()
{

	int a[] = { 1,2,3,4 },y,*p=a;
	//y = *p++;
	//cout << y;
	y = *++p;
	cout << y << endl;
}