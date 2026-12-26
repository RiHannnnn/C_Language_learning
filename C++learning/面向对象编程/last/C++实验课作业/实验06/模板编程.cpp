#include <iostream>
#include<iomanip>
using namespace std;
//数据交换模板
template<class T>
void swap1(T& a, T& b)
{
    T temp;
    temp = a;
    a = b;
    b = temp;
}
//排序模板
template<class T>
void mySort(T arr[], int m)
{
    for (int j = 0; j < m - 1; j++)
    {
        for (int i = j + 1; i < m; i++)
        {
            if (arr[j] > arr[i])
            {
                swap1(arr[j], arr[i]);
            }
        }
    }
}
//输入模板
template <class T>
void input(T arr[], int n)
{
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

}
//输出模板
template <class T>
void output(T arr[], int n)
{
    mySort(arr, n);
    for (int i = 0; i < n; i++)
    {
        if (is_same_v<T, double>)
        {
            cout << fixed << setprecision(2) << arr[i] << " ";
        }
        else
        {
            cout << arr[i] << " ";
        }

    }
    cout << endl;
}
//整数
void test1()
{
    int n;
    cin >> n;
    int arr[20];
    input(arr, n);
    output(arr, n);

}
void test2()
{
    int n;
    cin >> n;
    char arr[20];
    input(arr, n);
    output(arr, n);

}
void test3()
{
    int n;
    cin >> n;
    double arr[20];
    input(arr, n);
    output(arr, n);

}

int main()
{
    test1();
    test2();
    test3();
    system("pause");
    return 0;
}