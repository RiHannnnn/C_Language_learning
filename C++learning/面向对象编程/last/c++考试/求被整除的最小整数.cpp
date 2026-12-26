#include <iostream>
using namespace std;

int main()
{
	int n, k,i;
	cin >> n>> k;
	for (i = n;; i++)
	{
		int a = i % k;
	
		if (a == 0)
		{
			cout << i << endl;
			break;
		}
	}


/*
	n++;
	while (1)
	{
		if (n % k == 0)
			break;
		n++;
	}
*/
	cout << n;
	return 0;
}