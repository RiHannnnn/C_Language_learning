#include<iostream>
using namespace std;
int func(int n)
{
	if (n <= 1)
		return 1;
	else
		return (2 + n * func(n - 2));
}
int main()
{
	int n;
	cin >> n;
	
	cout << func(n)<< endl;
	return 0;
}