#include<iostream>
#include<vector>
using namespace std;
int main()
{
	vector < long long>arr;
	int num;
	while (1)
	{
		cin >> num;
		if (num == -1)
		{
			break;
		}
		arr.push_back(num);
	}

	for (size_t i = 0; i <arr.size() ; i++)
	{
		cout << arr[i] << ' ';
	}
	cout << endl;
	return 0;
}