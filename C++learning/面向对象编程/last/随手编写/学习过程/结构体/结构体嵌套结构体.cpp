#include<iostream>
#include<string>
using namespace std;
struct student
{
	string name;
	int age;
	int score;
};
//定义学生结构体
struct teacher 
{
	string name;
	int age;
	struct student s;
};
//定义老师结构体

int main()
{
	teacher t;
	t.name = "罗翔";
	t.age = 50;
	t.s.name = "张三";
	t.s.age = 18;
	t.s.score = 99;
	cout << t.name << t.age << t.s.name << t.s.age << t.s.score << endl;
	return 0;
}