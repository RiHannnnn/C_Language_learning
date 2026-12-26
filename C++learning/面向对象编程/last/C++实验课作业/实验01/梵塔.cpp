#include<iostream>
using namespace std;
void ways(int x,char form,char to,char fuzhu)
{
	if (x == 1)
		cout <<form<<to<<' ';
	else
	{
		ways(x - 1, form, fuzhu, to);
			cout << form << to << ' ';
			ways(x - 1,fuzhu, to, form);
	}
}

//定义abc三个塔，然后如果就一个环，可以直接从a到c，然后n个就是先把n-1放到b，然后a放到c，然后b再到c，这样就可以用if然后递归得出结果
int main()
{
	int n;
	cin >> n;
	ways(n, 'A', 'C','B');


	return 0;
}

//输出结果