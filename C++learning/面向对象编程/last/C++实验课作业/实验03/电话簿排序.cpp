#include<iostream>
#include <string>
#include<iomanip>
using namespace std;
struct Person
{
	string m_name;
	string m_phone;
};
struct Addressbooks
{
	struct Person PersonArr[50];
	int m_size;
};
void addPerson(Addressbooks* abs, int num)
{
	for (int i = 0; i < num; i++)
	{
		string name, oname;
		cin >> name;
		for (char c : name)
		{
			oname += c;
			if (oname.length() == 11)
				break;
		}
		abs->PersonArr[i].m_name = oname;
		string phone, ophone;
		cin >> phone;
		for (char c : phone)
		{
			ophone += c;
			if (ophone.length() == 11)
				break;
		}
		abs->PersonArr[i].m_phone = ophone;
		abs->m_size++;
		if (abs->m_size == 50)
		{
			return;
		}
	}
	return;
}
void print(Addressbooks* abs)
{
	for (int i = 0; i < abs->m_size - 1; i++) {
		for (int j = 0; j < abs->m_size - 1 - i; j++) {
			if (abs->PersonArr[j].m_name > abs->PersonArr[j + 1].m_name) {
				swap(abs->PersonArr[j], abs->PersonArr[j + 1]);
			}
		}
	}

	// 输出排序后的结果
	for (int i = 0; i < abs->m_size; i++) {
		cout << setw(12) << right << abs->PersonArr[i].m_name
			<< setw(12) << right << abs->PersonArr[i].m_phone << endl;
	}
}
int main()
{
	Addressbooks abs;
	abs.m_size = 0;
	int num;
	cin >> num;
	addPerson(&abs, num);
	print(&abs);
	return 0;
}
