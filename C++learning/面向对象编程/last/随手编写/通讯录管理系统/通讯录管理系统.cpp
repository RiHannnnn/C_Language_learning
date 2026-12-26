#include <iostream>
#include <string>
using namespace std;
#define MAX 100//最大人数

//定义个人结构体
struct Person
{
	string m_name;
	int m_sex;
	int m_age;
	string m_phone;
	string m_addr;
};

//通讯录个数
struct Addressbooks
{
	struct Person personArray[MAX];//保存联系人组
	int m_Size;//通讯录中人员个数
};

//菜单界面
 void show_menu()
{
	cout << "***************************" << endl;
	cout << "*****1、添加联系人*****" << endl;
	cout << "*****2、显示联系人*****" << endl;
	cout << "*****3、删除联系人*****" << endl;
	cout << "*****4、查找联系人*****" << endl;
	cout << "*****5、修改联系人*****" << endl;
	cout << "*****6、清空联系人*****" << endl;
	cout << "*****0、退出通讯录*****" << endl;
	cout << "***************************" << endl;

}

//1、添加联系人函数
void addPerson(Addressbooks *abs)
{
	if (abs->m_Size == MAX)
	{
		cout << "通讯录已经满，无法添加" << endl;
		return;
	}
	else
	{
		cout << "请输入保存联系人姓名" << endl;
		string name;
		cin >> name;
		abs->personArray[abs->m_Size].m_name = name;

		cout << "请输入保存人性别" << endl<<"1--男"<<endl<<"2--女"<<endl<<"3--未知" << endl;
		int sex=0;
		while (1)
		{
			cin >> sex;
			if (sex == 1 || sex == 2||sex==3)
			{
				abs->personArray[abs->m_Size].m_sex = sex;
				break;
			}
			else
				cout << "输入有误，请重新输入";
		}

		cout << "请输入年龄" << endl;
		int age=0;
		cin >> age;
		abs->personArray[abs->m_Size].m_age = age;

		cout << "请输入电话号码" << endl;
		string phone;
		cin >> phone;
		abs->personArray[abs->m_Size].m_phone = phone;

		cout << "请输入家庭地址" << endl;
		string addr;
		cin >> addr;
		abs->personArray[abs->m_Size].m_addr = addr;

		abs->m_Size++;
		cout << "添加成功" << endl;

		return;
	}
}

//2、显示联系人
void showPerson(Addressbooks* abs)
{
	if (abs->m_Size == 0)
	{
		cout << "当前通讯录为空" << endl;
		return;
	}

	else
	{
		for (int i = 0; i < abs->m_Size; i++)
		{
			cout << "姓名：" << abs->personArray[i].m_name << endl;
			cout << "性别：" << abs->personArray[i].m_sex << endl;
			cout << "年龄：" << abs->personArray[i].m_age << endl;
			cout << "电话：" << abs->personArray[i].m_phone << endl;
			cout << "住址：" << abs->personArray[i].m_addr << endl;
		}
		cout << "您的通信录中共" << abs->m_Size << "人" << endl;
		return;
	}
}

//查找指定人是否存在
int isExist(Addressbooks* abs, string name)
{
	for (int i = 0; i < abs->m_Size; i++)
	{
		if (abs->personArray[i].m_name == name)
		{
			return i;
		}
	}
	return -1;
}
//3、删除联系人
void deletePerson(Addressbooks* abs)
{
	cout << "请输入您要删除的联系人" << endl;
	string name;
	cin >> name;

	int ret = isExist(abs, name);
	if (ret != -1)
	{
		for (int i = ret; i < abs->m_Size; i++)
		{
			abs->personArray[i] = abs->personArray[i + 1];
		}
		abs->m_Size--;
		cout << "删除成功" << endl;
	}
	else
	{
		cout << "查无此人" << endl;
	}
	return;
}

//4、查找联系人
void findPerson(Addressbooks* abs)
{
	cout << "请输入您要查找的联系人的姓名" << endl;
	string name;
	cin >> name;

	int ret = isExist(abs, name);
	if (ret != -1)
	{
		cout << "姓名：" << abs->personArray[ret].m_name << endl;
		cout << "性别：" << abs->personArray[ret].m_sex << endl;
		cout << "年龄：" << abs->personArray[ret].m_age << endl;
		cout << "电话：" << abs->personArray[ret].m_phone << endl;;
		cout << "住址：" << abs->personArray[ret].m_addr << endl;
	}
	else
	{
		cout << "查无此人" << endl;
	}
	return;
}

//5、修改联系人
void changePerson(Addressbooks* abs)
{
	cout << "请输入想修改的联系人的名字" << endl;
	string name;
	cin >> name;
	int del = isExist(abs, name);
	if (del != -1)
	{
		cout << "请输入你想修改的内容" << endl;
		cout << "1--姓名2--性别3--年龄4--电话号码5--地址6--返回"<<endl;
		int tempnum = 0;
			cin >> tempnum;
			switch (tempnum)
			{
			case 1://修改姓名
			{
				int name;
				cout << "请输入修改联系人姓名" << endl;
				cin >> name;
				abs->personArray[del].m_name = name;
				cout << "修改成功" << endl;
				break;
			}
			case 2://修改性别
			{
				int sex;
				cout << "请输入保存人性别" << endl << "1--男" << endl << "2--女" << endl << "3--未知" << endl;
				cin >> sex;
				while (1)
				{
					cin >> sex;
					if (sex == 1 || sex == 2 || sex == 3)
					{
						abs->personArray[del].m_sex = sex;
						break;
					}
					else
						cout << "输入有误，请重新输入";
				}
				cout << "修改成功" << endl;
				break;
			}
			case 3://修改年龄
			{
				int age;
				cout << "请输入年龄" << endl;
				cin >> age;
				abs->personArray[del].m_age = age;
				cout << "修改成功" << endl;
				break;
			}
			case 4://修改电话号
			{
				cout << "请输入电话号码" << endl;
				string phone;
				cin >> phone;
				abs->personArray[del].m_phone = phone;
				cout << "修改成功" << endl;
				break;
			}
			case 5://修改地址
			{
				cout << "请输入家庭地址" << endl;
				string addr;
				cin >> addr;
				abs->personArray[del].m_addr = addr;
				cout << "修改成功" << endl;
				break;
			}
			default:
				break;
			}
	}
	else
	{
		cout << "查无此人" << endl;
	}
	return;
}

//6、清空联系人
void overPerson(Addressbooks* abs)
{
	abs->m_Size=0;
	return;
}
int main()
{
	Addressbooks abs;
	abs.m_Size = 0;
	int select = 0;


	while (1)
	{
		show_menu();
		cin >> select;
		switch (select)
		{
		case 1:  //添加联系人

			addPerson(&abs);
			break;
		case 2:  //显示联系人
			showPerson(&abs);
			break;
		case 3:  //删除联系人
			deletePerson(&abs);
			break;
		case 4:  //查找联系人
			findPerson(&abs);
			break;
		case 5:  //修改联系人
			changePerson(&abs);
			break;
		case 6:  //清空联系人
			overPerson(&abs);
			break;
		case 0:  //退出通讯录
			cout << "欢迎下次使用" << endl;
			return 0;
			break;
		default:
			break;
		}
	}
	system("pause");
	return 0;
}
