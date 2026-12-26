#include<iostream>
using namespace std;

int main()
{
	int arr[50];
	int n;
	cin >> n;
	for (int i = 0; i < n; i++)
	{
		cin >> arr[i];
	}

	int count = 1;
	int max = arr[0];
	for (int i = 1; i < n; i++)
	{
		if (arr[i] > max)
		{
			count = 1;
			max = arr[i];
			continue;
		}
		if (arr[i] == max)
		{
			count++;
			continue;
		}
		else
			continue;
	}
	cout << count;
	return 0;
}