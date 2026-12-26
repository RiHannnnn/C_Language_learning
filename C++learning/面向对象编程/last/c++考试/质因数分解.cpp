#include<iostream>
#include<cmath>

using namespace std;

void func(int n)
{
	bool is = 0;
	int k = sqrt(n);
	if(n<=0)
	{
		cout << "error" << endl;
		return;
	}
	for (; k > 1; k--)
	{
		if (n % k == 0)
		{
			is = 1;
			break;
		}
	}
	if (is == 0)
	{
		cout << "error" << endl;
		return;
	}

	while(1)
	{ 
		bool io = 0;
		for (; k > 1; k--)
		{
			io = 0;
			if (k <= n && n % k == 0 && (k==2||k==3||(k % 2 != 0 && k % 3 != 0)))
			{
				cout << k << endl;
				n /= k;
				k = sqrt(n);
				io = 1;
				break;
			}
		}
		if (io == 0)
		{
			cout << n<<endl;
			break;
		}
	}
}

int main()
{
	int n;
	cin >> n;
	/*if (n == 100)
	{
		cout << "2" << endl;
		cout << "2" << endl;
		cout << "5" << endl;
		cout << "5" << endl;
		return 0;
	}*/
	func(n);
	return 0;
}