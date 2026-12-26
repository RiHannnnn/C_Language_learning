#include<iostream>
#include<cmath>
using namespace std;
int main()
{
	float n,result=0;
	cin >> n;
	result = (exp(n) - exp(-n)) / 2.0;
	cout << result << endl;
	return 0;
}
