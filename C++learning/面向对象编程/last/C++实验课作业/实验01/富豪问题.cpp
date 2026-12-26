#include <iostream>
using namespace std;
long int fuhao(int x)
{
	x *= 100000;
		return x;
}
//陌生人需要给富豪的钱

long int mosheng(int n)
{
	long int sum = 0;
	long current = 1;
	for (int i = 1; i <= n; i++)
	{
		sum += current;
		current *= 2;
	}
	return sum;
}
//富豪需要给陌生人的钱

int main()
{
	int a;
	cin >> a;
	cout << fuhao(a) << endl;
	cout<< mosheng(a)<<endl;
	return 0;
}

//输出结果