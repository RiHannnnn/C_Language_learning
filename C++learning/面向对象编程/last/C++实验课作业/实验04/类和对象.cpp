#include <iostream>
#include<cstring>
#include <iomanip>
using namespace std;
class students
{
public:
	string c_name;
	string c_str;
	int c_1_socre,c_2_socre,c_3_socre,allsocore;
	float avesocre;
	void add()
	{
		string name,str;
		int c1_socre, c2_socre, c3_socre;
		cin >> name>>str>> c1_socre>>c2_socre>> c3_socre;
		c_name = name;
		c_str = str;
		c_1_socre = c1_socre;
		c_2_socre = c2_socre;
		c_3_socre = c3_socre;
		allsocore = c_1_socre + c_2_socre + c_3_socre;
		avesocre = allsocore / 3.00;
	}
};
class studentarr
{
public:
	int c_size;
	class students arr[30];
};
int main()
{
	class studentarr abs;
	cin >> abs.c_size;
	for (int i = 0; i < abs.c_size; i++)
	{
		abs.arr[i].add();
	}
	for(int j=0;j<abs.c_size-1;j++)
	{
		for (int i = 0; i < abs.c_size-1; i++)
	    {
			if (abs.arr[i + 1].allsocore > abs.arr[i].allsocore)
			{

				swap(abs.arr[i + 1], abs.arr[i]);
			}

	    } 
	}
	for (int j = 0; j < abs.c_size; j++)
	{
		cout << abs.arr[j].c_name << ' '  << abs.arr[j].c_str
			<< ' ' << abs.arr[j].allsocore << ' ';
	    cout<<fixed<<setprecision(2)<< abs.arr[j].avesocre << endl;
	}
	return 0;
}