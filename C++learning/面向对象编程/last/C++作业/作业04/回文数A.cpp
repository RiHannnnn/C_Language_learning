#include <iostream>
using namespace std;
int nixu(int  x)
{
	int y = 0;
	for (; x > 0; x /= 10)
	{
		y = y * 10 + x % 10;
	}
	return y;
}

//转化为逆序数

int loop(int x)
{
	if (x == nixu(x))
		return 1;
	else return 0;
}

//判断是否为回文数A

int main()
{
	int a = 0, b = 0;
	cin >> a >> b;
	for (int i = a; i <= b; i++)
	{
		if (loop(i) == 1&&i%2==0)
			cout << i << endl;
	}
	return 0;
}