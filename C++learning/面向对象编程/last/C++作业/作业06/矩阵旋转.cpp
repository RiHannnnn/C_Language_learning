#include <iostream>
#include<vector>
using namespace std;
int main()
{
	int m, n;
	cin >> m >> n;
	vector<vector<int>>arr(m,vector<int>(n));
	for (int i = 0; i < m; i++)
	{
		for (int j = 0; j < n; j++)
			cin >> arr[i][j];
	}
	cout << n << ' ' << m << endl;

	for (int j = 0; j < n; j++)
	{
		for (int i = m ; i > 0; i--)
		{
			cout << arr[i][j];
			if (i != 0)
			{
				cout << ' ';
			}
		}
		cout << endl;
	}
	return 0;
}