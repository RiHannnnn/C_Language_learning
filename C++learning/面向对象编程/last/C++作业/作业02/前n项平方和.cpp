#include<iostream>
#include<cmath>
using namespace std;
int main()
{
	int n, s = 0,a=0;
	cin >> n;
	do {
		s = s + a*a;
		a++;

	} while (a <= n);
	cout << s << endl;
	return 0;
}
