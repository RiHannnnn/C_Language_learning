#include <iostream>
using namespace std;

void func(int n)
{
	int arr[6][6];
	for (int i = 0; i < n; i++)
	{
		for (int j = 0; j < n;j++)
		{
			cin >> arr[i][j];
		}
	}
	bool a = 1,b=1;
	for (int i = 0; i < n; i++)
	{
		for (int j = 0; j < n; j++)
		{
			for (int m = 0; m < n; m++)
			{
				if (arr[i][j] < arr[m][0] && arr[i][j] > arr[0][m])
				{
					a = 0;
					b = 0;
				}
				if(m==n-1&&a==1&&b==1)
					cout << i << ' ' << j << endl;
			}
			
		}
	}
	if (a == 0||b==0)
		cout << "NONE" << endl;
	return;
}
int main()
{
	int n;
	cin >> n;
	func(n);
	return 0;
}