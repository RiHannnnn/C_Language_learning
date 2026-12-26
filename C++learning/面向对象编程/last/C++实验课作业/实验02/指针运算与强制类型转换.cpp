#include <iostream>
#include <iomanip>
using namespace std;
int main()
{

	int a;
	char* b[4];
	cin >> hex >> a;
	int* c = &a;
	b[0] = (char*)c;
	b[1] = b[0] + 1;
	b[2] = b[0] + 2;
	b[3] = b[0] + 3;
	for (int i =3; i>=0; i--)
	{
		cout << *b[i];
	}
	return 0;
}