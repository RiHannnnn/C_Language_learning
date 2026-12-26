#include <iostream>
using namespace std;
int gongyue(int x, int y)
{
	int i = y;
	for (; ;i--)
		if (x % i == 0 && y % i == 0)
		break;	
	return i;
	
}
int main()
{
	int a, b, c;
	cin >>a>>b;
	c = gongyue(a, b);
		a /= c;
	b /= c;
	cout << a <<' ' << b;

}
