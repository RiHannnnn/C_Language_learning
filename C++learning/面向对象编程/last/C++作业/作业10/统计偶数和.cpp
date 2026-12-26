#include<iostream> 
using namespace std;
int Count_Digit(const int N);
int main()
{
	int N;
	cin >> N;
	cout << Count_Digit(N);
	return 0;
}
int Count_Digit(const int N)
{
	int n=0;
	int M = N;
	int num=0;
	while (M != 0)
	{
		n = M % 10;
		if (n % 2 == 0)
			num += n;
		M /= 10;
	}
	if (num < 0)
		num *= -1;
	return num;
}