#include<iostream>
using namespace std;
template<typename T>
template <class x>//用处同上
T max(T a, T b, T c)
{
	if (b > a)a = b;
	if (c > a)a = c;
	return a;
}
int main()
{
	int a = 1,b=2,c=3;
	float a1 = 3.14, b1 = 3.16, c1 = 4.622;
	cout << max(a, b, c) << endl;
	cout << max(a1, b1, c1) << endl;
}