#include<iostream>
using namespace std;
void func()
{
	int arr[17][17];
	int N, x1,x2;
	cin >> N;
	x1 = 2 * N - 1;
	x2 = 2 * N - 1;
	int oi = 0;
	int oj = 0;
for(int k=1;k<=N;k++)
{
	
	for (int i=oi; i < x1; i++)
	{
		for (int j=oj; j < x1; j++)
		{
			arr[i][j] = k;
		}
	}
	oi ++;
	oj ++;
	x1 -= 1;
}
for (int i = 0; i <x2; i++)
{
	for (int j = 0; j <x2; j++)
	{
		cout << arr[i][j] ;
	}
	cout << endl;
}
	return;
}
int main()
{
	func();
	return 0;
}

/*for (int i = x1; i >= 0; i--)
	{
		for (int j = x2; j > 0; j--)
		{
			arr[i][j] = k;
			
		}
		for (int j = k-1; j <x2; j++)
		{
			arr[i][j] = k;
			
		}
	}
	for (int i = k-1; i <x1 ; i++)
	{
		for (int j = x2; j > 0; j--)
		{
			arr[i][j] = k;
			
		}
		for (int j = k-1; j <x2; j++)
		{
			arr[i][j] = k;
			
		}
	}
	x1--;
	x2--;*/