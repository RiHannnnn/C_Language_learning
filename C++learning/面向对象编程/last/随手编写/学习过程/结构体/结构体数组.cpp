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
	struct student arr[3] =
	{
		{"张三",18 ,100},
		{"李四",19 ,99},
		{"王五",20 ,80}

	};
	//创建结构体
	arr[2].name = "111";
	arr[2].age = 30;
	arr[2].score = 60;
	//给数组赋值
	for (int i = 0; i < 3;i++)
	{
		cout << arr[i].name << endl;
	}

	return 0;
}
