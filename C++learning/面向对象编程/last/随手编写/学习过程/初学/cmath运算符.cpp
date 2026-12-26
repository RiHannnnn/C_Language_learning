#include<iostream>
using namespace std;
#include<cmath>

int main()
{
	cout << abs(-1) << endl;//整数绝对值
	cout << fabs(-1.56) << endl;//浮点数绝对值
	cout<<sqrt(100)<<endl;//输出平方根
	cout<<pow(2,3)<<endl;//2的三次幂
	cout<<exp(1)<<endl;//e的n次幂
	cout<<log(exp(1))<<endl;//ln e的值
	cout<<atan(1)<<endl;
	cout<<atan(1/1)<<endl;
	return 0;
}