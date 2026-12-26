#include<iostream>
using namespace std;
int main()
{
	int n;
	cin >> n;
	int on = n;
	int i = 1;
	while( i <= on)
	{
		
		for (int j = 0; j <= 3*i - 3; j++)
		{
			cout << '*';
		}
		//输出数字前面的*

			
			for (int k = 1; k <=n; k++)
			{
				cout << "**" << k;
				
			}

			cout << endl;
            n--;
			i++;
		//输出**数字这个形式
	}
	//i为行数，i++就进入下一行
	return 0;
}
