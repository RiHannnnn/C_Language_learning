#include<iostream>
using namespace std;
int main()
{
	const char* weekday[] = { "Monday", "Tuesday", "Wednesday", "Thursday", "Friday", "Saturday", "Sunday" };
	//利用字符串指针将周一和周日存储起来
	int day;
	cin >> day;
	if (day >= 1 && day <= 7)
	{
		cout << weekday[day - 1] << endl;//输出
	}
	else
		cout << "这不是一个合理的数";
	return 0;
}
