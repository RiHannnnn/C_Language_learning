#include<iostream>
using namespace std;
int main()
{
	int N,i;
	cin >> N;
	i = 100;
	while (i <= N)
	{
		int a, b, c;
		a = i / 100;
		b = (i - 100 * a) / 10;
		c = i - 100 * a - 10 * b;
		if (a * a*a + b * b*b + c * c*c == i)
			cout << i << endl;
		i++;
		
	}
	return 0;
}
