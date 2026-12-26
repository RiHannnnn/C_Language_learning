#include<iostream>
using namespace std;
class Animal
{
public:
	virtual void speak()
	{
		cout << "动物在说话" << endl;
	}
};

class cat :public Animal
{
public:
	void speak()
	{
		cout << "小猫在喵喵叫" << endl;
	}
};

void test(Animal &animal)
{
	animal./*Animal::*/speak();
}
int main()
{
	cat cat;
	test(cat);
	cout << sizeof(cat) << endl;
	return 0;
}