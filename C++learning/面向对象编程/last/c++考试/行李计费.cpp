#include<iostream>
#include<iomanip>
using namespace std;

double money(double n)
{
	double mon1 = 0.8;
	double mon2 = 1.2;
	if (n <= 50)
		return (mon1 * n);
	if(n > 50)
		return (mon1 * 50 + mon2 * (n - 50));

}
int main()
{
	double n;
	cin >> n;
	cout <<fixed<<setprecision(2) << money(n) << endl;
	return 0;
}