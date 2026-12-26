#include<iostream>
#include<cmath>
using namespace std;
int main()
{
	int arr[101];
	arr[0] = 0;
	arr[1] = 0;
	for (int i = 2; i <= 100; i++)
	{
		arr[i] = i;

		for (int j = 2; j <=sqrt(i); j++)
		{
			if (arr[i] % j == 0)
			{
				arr[i] = 0;
				break;
			}
		}

	}
	for (int m = 0; m <= 100; m++)
	{
		if (arr[m] != 0)
			cout << arr[m] << ' ';
	}
	return 0;
}