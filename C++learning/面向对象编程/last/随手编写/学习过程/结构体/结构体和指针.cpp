#include<iostream>
#include<string >
using namespace std;
struct student
{
	string name;
	int age;
	int score;
};
void out( const student  *p)
{
	//p->age = 100;
	cout << p->name << p->age << p->score << endl;
}
int main()
{
	student s1;
	s1.name = "ÈÕêÏ";
	s1.age = 18;
	s1.score = 100;
	out(&s1);
}