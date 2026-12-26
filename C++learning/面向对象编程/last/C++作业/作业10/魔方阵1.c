#include<stdio.h>
void func()
{
	int arr[17][17];
	int N;
	int	x1, x2;
	scanf("%d",&N);
	x1 = 2 * N - 1;
	x2 = 2 * N - 1;
	int oi = 0;
	int oj = 0;
	for (int k = 1; k <= N; k++)
	{

		for (int i = oi; i < x1; i++)
		{
			for (int j = oj; j < x1; j++)
			{
				arr[i][j] = k;
			}
		}
		oi++;
		oj++;
		x1 -= 1;
	}
	for (int i = 0; i < x2; i++)
	{
		for (int j = 0; j < x2; j++)
		{
			printf("%d",arr[i][j]);
		}
		printf("\n");
	}
	return;
}
int main()
{
	func();
	return 0;
}