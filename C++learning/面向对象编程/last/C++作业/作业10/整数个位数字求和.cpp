#include <iostream>
using namespace std;
int sum(int x)
{
	int N;
	int ox = x;
	int num=0;
	while (ox != 0)
	{
		N = ox % 10;
		ox /= 10;
		num += N;
	}
	return num;
}

int main()
{
	int n;
	cin >> n;
	int m = sum(n);
	cout <<m<< endl;
	return 0;
}