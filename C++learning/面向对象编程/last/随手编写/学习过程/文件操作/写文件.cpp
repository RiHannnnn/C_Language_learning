#include<iostream>
#include<fstream>
using namespace std;

int main()
{
	ofstream ofs;
	ofs.open("test.txt", ios::out);
	ofs << "ÕÅÈý" << "buÏ²»¶c++";

	return 0;
}