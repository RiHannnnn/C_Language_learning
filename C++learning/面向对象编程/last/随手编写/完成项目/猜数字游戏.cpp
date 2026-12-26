#include <iostream>
#include<ctime>
using namespace std;
int main()
{
	srand((unsigned int)time(NULL));
		int num = rand() % 100+1;
		//生成随机数
		
		while (1)
		{
			int a;
			cin >> a;
			if (a > num)
			{
				cout << "过大" << endl;
			}
			else if (a < num)
			{
				cout << "过小" << endl;
			}
			else
			{
				cout << "对" << endl; break;
			}
	    }

		return 0;
}