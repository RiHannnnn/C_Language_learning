#include<iostream>
using namespace std;
//template<class T>
//void myswap(T& a,T& b)
//{
//	T temp = a;
//	a = b;
//	b = temp;
//}
template<class T1>
void sort(T1* arr,int num=5)
{
	//int num = sizeof(arr) / sizeof(arr[0]);
	cout << num;
	cout << typeid(T1) << endl;
	for (int i = 0; i < num - 1; i++)
	{
		for (int j = 0; j < num-1; j++)
		{

			if (arr[j + 1] > arr[j])
			{
				//myswap(arr[j + 1], arr[j]);
				T1 temp = arr[j+1];
				arr[j+1] = arr[j];
				arr[j] = temp;

			}
		}
	}
	for (int i = 0; i < num; i++)
	{
		cout << arr[i] << " ";
	}
	cout << endl;
}
int main()
{
	int arr1[5] = { 0,1,2,3,4 };
	double arr2[5] = { 0,1.1,2.2,3.3,4.4 };
	sort(arr1,5);
	sort(arr2,5);
	return 0;
}