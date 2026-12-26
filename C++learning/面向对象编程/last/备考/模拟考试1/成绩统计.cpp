#include<iostream>
using namespace std;
int main()
{
	int n,A=0,P=0,F=0;
	while (cin >> n)
	{
		if (n <= 100 && n >= 90)
			A++;
		if (n >= 60 && n <= 89)
			P++;
		if (n >= 0 && n <= 59)
			F++;
		if (n < 0)
			break;
	}
	cout << "A等级" << A << "人" << endl;
	cout << "P等级" << P << "人" << endl;
	cout << "F等级" << F << "人" << endl;
	return 0;
}