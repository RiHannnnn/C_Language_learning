#include <iostream>
using namespace std;
class person
{
public:
	person()
	{
		cout << "这是无参构造函数" << endl;
	}
	person(int a)
	{
		cout << "这是有参构造函数" << endl;
	}
	person(const person& p)
	{
		cout << "这是拷贝构造函数" << endl;
	}
	~person()
	{
		cout << "这是析构函数" << endl;
	}
};
void test01()
{
	//1.括号法
	/*person p1;
	person p2(10);
	person p3(p2);*/

	//2.显示法
	/*person p1;
	person p2 = person(10);
	person p3 = person(p2);
	person(10);//匿名对象  特点：当前行执行结束后，系统会立刻挥手匿名行
	person(p4);//补药用拷贝构造函数 初始化匿名对象，编译器会认为person（p4）===person p4*/

	//3.隐式转换法
	person p4 = 10;
	person p5 = p4;
}   
int main()
{
	test01();
	return 0;
}