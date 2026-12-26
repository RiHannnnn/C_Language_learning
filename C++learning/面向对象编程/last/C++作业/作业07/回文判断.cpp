#include <iostream>
#include<algorithm>
#include <string>
using  namespace std;
int main()
{
	string str, str1;
	cin >> str;
	str1 = str;
	int charcount = str.length();
	if (charcount <= 50)
	{
		reverse(str.begin(), str.end());
		if (str1 == str)
		{
			cout << "Yes" << endl;
		}
		else
		{
			cout << "No" << endl;
		}
	}
	else
	{
		cout << "No" << endl;
	}
	return 0;
}