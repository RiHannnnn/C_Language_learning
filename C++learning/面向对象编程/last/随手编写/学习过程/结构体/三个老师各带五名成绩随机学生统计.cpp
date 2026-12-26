#include <iostream>
#include <string >
#include<ctime>
using namespace std;

struct student 
{
	string sname;
	int score;
};
struct teacher
{
	string tname;
	
	struct student sarr[5];
};
void addstudent(struct teacher tarr[],int len)
{
	string nameseed = "ABCDE";
	//给老师赋值
	
	for (int i = 0; i < len; i++)
	{
		tarr[i].tname = "老师";
		tarr[i].tname += nameseed[i];

		for (int j = 0; j < 5; j++)
		{
			tarr[i]. sarr[j].sname = "学生";
			tarr[i].sarr[j].sname += nameseed[j];
			
			int random = rand() % 100 + 1;
			tarr[i].sarr[j].score = random;
		}
	}

}

void allprint(struct teacher tarr[], int len)
{
	for (int i = 0; i < 3; i++)
	{
		cout << "老师姓名：" << tarr[i].tname<<' '<<endl;
		for (int j = 0; j < len; j++)
		{
			cout<<' ' << "所带学生" << tarr[i].sarr[j].sname<< "期末分数为"<<tarr[i].sarr[j].score << ' '<<endl;
		}
		cout << endl;
	}
}
//打印所有信息函数
int main()
{
	srand((unsigned int)time(NULL));
	struct teacher tarr[3];
	int len = sizeof(tarr) / sizeof(tarr[0]);
	addstudent(tarr, len);
	allprint(tarr, len);

	return 0;
}
