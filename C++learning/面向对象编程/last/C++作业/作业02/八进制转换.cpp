#include<iostream>
#include<cmath>
using namespace std;
long sum = 0, x = 1;
int a;
int main()
{
	cin >> a;
	while (a != 0)
	{
		sum = sum + (a % 8) * x;
		a /= 8;
		x *= 10;
	}
	cout << sum << endl;
		return 0;
}

