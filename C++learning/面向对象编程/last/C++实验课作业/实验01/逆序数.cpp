#include<iostream>
using namespace std;
int nixu(int x)
{
	int y=0;
	for (; x > 0; x /= 10)
		y = y * 10 + x % 10;
	return y;
}

//变为逆序数
int main()
{
	int n;
	cin >> n;
	if (n >= 100&&n<=999)
	{
		cout << nixu(n) << endl;
	}
	else
	{
		cout << "-1" << endl;
	}
	return 0;
}

//判断是否为正整数，然后输出结果