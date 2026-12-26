#include<iostream>

using namespace std;

void test01()
{
	pair<string, int>p1(string("tom"), 20);
	pair<string, int>p2 = make_pair("jerry", 10);
	pair<string, int>p3(p2);
	pair<string, int>p4=p2;

}

int main()
{

	return 0;
}