#include<iostream>
using namespace std;
int main()
{
	int* p = new int(10);
	cout << *p << endl;
	
	delete p;//清除p的数据

	cout << *p << endl;
	return 0;
}