#include <iostream>
#include<cstring>
#include <iomanip>
using namespace std;
class students
{
public:
	string c_name;
	string c_str;
	int c_1_score, c_2_score, c_3_score, all_score;
	float avg_score;
	void add()
	{
		string name, str;
		int c1_score, c2_score, c3_score;
		cin >> name >> str >> c1_score >> c2_score >> c3_score;
		c_name = name;
		c_str = str;
		c_1_score = c1_score;
		c_2_score = c2_score;
		c_3_score = c3_score;
		all_score = c_1_score + c_2_score + c_3_score;
		avg_score = all_score / 3.00;
	}
	bool operator>(const students& other) const 
	{
		return all_score > other.all_score;
	}

	bool operator<(const students& other) const {
		return all_score < other.all_score;
	}

	bool operator==(const students& other) const {
		return all_score == other.all_score;
	}

	friend ostream& operator<<(ostream& cout, const students& student) {
		cout << student.c_name << ' ' << student.c_str << ' ' << student.all_score << ' ';
		cout << fixed << setprecision(2) << student.avg_score;
		return cout;
	}

	friend istream& operator>>(istream& cin, students& student) 
	{
		cin >> student.c_name >> student.c_str >> student.c_1_score >> student.c_2_score >> student.c_3_score;
		student.all_score = student.c_1_score + student.c_2_score + student.c_3_score;
		student.avg_score = static_cast<float>(student.all_score) / 3.00;
		return cin;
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
	for (int j = 0; j < abs.c_size - 1; j++)
	{
		for (int i = 0; i < abs.c_size - 1; i++)
		{
			if (abs.arr[i + 1] > abs.arr[i])
			{

				swap(abs.arr[i + 1], abs.arr[i]);
			}

		}
	}
	for (int j = 0; j < abs.c_size; j++)
	{
		cout << abs.arr[j] << endl;
	}
	return 0;
}