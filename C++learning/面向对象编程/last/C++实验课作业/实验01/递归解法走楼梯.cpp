#include<iostream>
using namespace std;

int ways(int x)
{
	if (x == 0)
		return 1;
	if (x == 1)
		return 1;
	else
		return ways(x - 1) + ways(x - 2);
}

//要是0、1，都是只有一种可能。然后n个的话 ，就有一个或者两个，然后就一直递归到0、1这
int main()
{
	int n = 0;
	cin >> n;
	cout << ways(n) << endl;
	return 0;

}
//输出结果
