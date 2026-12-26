#include<iostream>
using namespace std;

void print(int n)
{
	int m = (n - 1) / 2;
	for (int i = 0; i <= (n + 1) / 2-1; i++)
	{
		for (int j =m ; j >= 0; j--)
		{
			cout << ' ';
		}
		for (int k = 0; k < 1+2*i; k++)
		{
			cout << '*' ;
		}
		cout << endl;
		m --;
	}
}
int main()
{
	int n;
	cin >> n;
	print(n);
	return 0;
}