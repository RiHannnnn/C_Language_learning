#include <iostream>
using namespace std;
int main()
{
	int a[3][3];
	int i = 0, j = 0, m, n;
	bool arr = false, app = false;
	for (i = 0; i < 3; i++)
		for (j = 0; j < 3; j++)
			cin >> a[i][j];
	for (i = 0; i < 3; i++)
	{
		for (j = 0; j < 3; j++)
		{
			if (a[i][j] >= a[i][0] && a[i][j] >= a[i][1] && a[i][j] >= a[i][2])
			{
				m = j;
				arr = true;
				if (a[i][m] <= a[0][m] && a[i][m] <= a[1][m] && a[i][m] <= a[2][m]) { n = i; app = true; }
			}
		}
	}
	if (arr == true && app == true) cout << "Saddle point:a[" << n << "]" << "[" << m << "]=" << a[n][m] << endl;
	else cout << "There is no saddle point" << endl;
	return 0;
}