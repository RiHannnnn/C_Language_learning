#include<iostream>
#include<list>
using namespace std;
/*
list的优点：
采用动态存储分配，不会造成内存浪费和溢出
链表执行插入和删除操作十分方便，修改指针即可，不需要移动大量元素
list的缺点：
链表灵活，但是空间(指针域) 和 时间（遍历）额外耗费较大
*/
void test01()
{
	list<int>lst;
	lst.remove(1);//删除与该值匹配的元素

	//list容器的迭代器是双向迭代器，不支持随机访问
	list<int>::iterator it = lst.begin();
	it++;
	//it=it+1错误，不可以跳跃访问，即使是加一
}
//翻转链表，链表排序
void test02()
{
	list<int>lst(10, 100);
	lst.reverse();//反转链表
	lst.sort();//链表排序
}

int main()
{


	return 0;
}