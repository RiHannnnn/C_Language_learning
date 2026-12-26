#include<iostream>
#include<string>
using namespace std;
struct student
{
	string name;
	int age;
	int score;
};
int main()
{
	struct student s1={"张三",18 ,100};
	//创建结构体
	student* p = &s1;
	//通过指针访问结构体
	cout << p->name << p->age << p->score << endl;
	return 0;
}
