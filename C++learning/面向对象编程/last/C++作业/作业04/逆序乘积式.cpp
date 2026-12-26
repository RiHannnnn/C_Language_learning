#include<iostream>
using namespace std;
int nixu(int  x)
{
	int y = 0;
	for ( ; x > 0; x /= 10)
	{
		y = y * 10 + x % 10;
	}
	return y;
}
int main()
{
	int a=0, b=0,c=0,d=0;
	cin >> a>> b;
	c = nixu (a);
	d = nixu (b);
	if (a* b == c * d)
		cout << a << '*' << b << '=' << c << '*' << d;
	else 
		cout << a << '*' << b << "!=" << c << '*' << d;
	return 0;

}
