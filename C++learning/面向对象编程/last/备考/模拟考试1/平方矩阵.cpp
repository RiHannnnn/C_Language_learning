#include<iostream>
#include <cmath>
using namespace std;
void func(int N)
{
	int M[16][16];
	for (int i = 0; i < N; i++)
	{
		for (int j = 0; j < N; j++)
		{
			M[i][j] = pow(2,(i+j));
			cout << M[i][j] << ' ';
		}
		cout << endl;
	}
	cout << endl;
	return;
}
int main()
{
	int N;
	while (cin >> N)
	{
		func(N);
		if (N == 0)
			break;
	}
	return 0;
}