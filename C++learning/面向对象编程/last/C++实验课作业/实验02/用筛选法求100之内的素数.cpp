#include <iostream>
using namespace std;
int main()
{
	int arr[101];
	for (int i = 0; i <= 100; i++)
	{
		arr[i] = i;
	}
	for (int i = 1; i <= 100; i++)
	{
		for (int k = 2; k <= 100; k++)
		{
			for (int j = 2; j <= 10; j++)
			{
				if (arr[i] == j * k)
				{
					arr[i] = 0;
				}
			}
		}
	}
	for (int i = 2; i <= 100; i++)
	{
		if (arr[i] != 0)
			cout << arr[i] << ' ';
	}
	return 0;
}
