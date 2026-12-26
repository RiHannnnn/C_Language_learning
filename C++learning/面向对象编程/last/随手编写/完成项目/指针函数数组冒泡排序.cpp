#include<iostream>
using namespace std;
void popo(int *p1, int *p2)
{
	if (*p1 < *p2)
	{
		int temp;
		temp = *p2;
		*p2 = *p1;
		*p1 = temp;
	}
}
int main()
{
	int arr[5] = { 1,3,5,2,4 };
	for (int j = 0; j < 5; j++)
	{
		for (int i = 0; i < 5; i++)
		{
		popo(&arr[i], &arr[i + 1]);

		}

	}
	int* p = arr;
	for(int i = 0; i < 5; i++)
	{
		cout << *p << ' ';
		p++;
	}
	return 0;
}
