#include<iostream>
using namespace std;
int sum(int x)
{
	int  sum=0,j=0;
	while (x > 0)
	{
		j = x % 10;
		x /= 10;
		sum += j;
	}
	return sum;
}


int main()
{
	int n;
	cin >> n;
	cout << sum(n) << endl;
	return 0;
}
