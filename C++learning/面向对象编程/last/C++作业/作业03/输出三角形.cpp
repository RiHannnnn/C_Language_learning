#include <iostream>
using namespace std;
int main()
{
	int n,m;
	cin >> n;
	m = (n + 1) / 2;
	for (int i = 1; i <= m; i++)
	{
		for (int j = m-i; j >= 0; j--)
			cout << ' ';
		for (int j = 1; j <= (2*i-1); j++)
			cout << '*';
		cout << endl;
	}
	return 0;
}
