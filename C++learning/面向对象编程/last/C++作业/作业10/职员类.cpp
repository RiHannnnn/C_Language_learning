#include<iostream> 
#include<string> 
using namespace std;
class Employee
{
private:
	string name;
	int age;
public:
	Employee(string n, int ag);
	void GetInformation();
};
Employee::Employee(string n, int ag):name(n), age(ag) {};

void Employee::GetInformation()
{
	cout << "name:" << name << ",age:" << age << endl;
}

int main()
{
	Employee a("Zhao", 20);
	a.GetInformation();
	return 0;
}