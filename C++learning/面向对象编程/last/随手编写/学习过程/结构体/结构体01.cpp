#include<iostream>
#include<string>
using namespace std;
struct student
{
	string name;
	int age;
	int score;
}s3;
int main()
{
	student s1;
	s1.name = "张三";
	s1.age = 18;
	s1.score = 100;
	//1
	student s2 = { "李四",19,99 };
	//2
	s3.name = "王五";
	s3.age = 20;
	s3.score = 80;
	//3
	cout << s1.name << ' ' << s1.age << ' ' << s1.score << endl;
	cout << s2.name << ' ' << s2.age << ' ' << s2.score << endl;
	cout << s3.name << ' ' << s3.age << ' ' << s3.score << endl;

	return 0;
}