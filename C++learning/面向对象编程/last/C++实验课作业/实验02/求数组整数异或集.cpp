#include<iostream>
using namespace std;
int main()
{
    int arr1[20], arr2[20], arr3[40];
    int n1 = 0, n2 = 0;
    int i = 0, j = 0;
    char c;
    for (n1 = 0; n1 < 20; n1++)//对两组数字的输入 
    {
        int n;
        cin >> n;
        arr1[n1] = n;
        c = getchar();
        if (c == '\n')
            break;
    }
    c = 0;
    for (n2 = 0; n2 < 20; n2++)
    {
        int m;
        cin >> m;
        arr2[n2] = m;
        c = getchar();
        if (c == '\n')
            break;
    }
    int n3 = 0;
    for (int i = 0; i <= n1; i++)//对两组数组进行合并并去除相同数据 
    {
        for (int j = 0; j <= n2; j++)
        {
            if (arr1[i] == arr2[j])
                break;
            if (j == n2)
            {
                arr3[n3] = arr1[i];
                n3++;
            }
        }
    }
    for (int i = 0; i <= n2; i++)
    {
        for (int j = 0; j <= n1; j++)
        {
            if (arr2[i] == arr1[j])
                break;
            if (j == n1)
            {
                arr3[n3] = arr2[i];
                n3++;
            }
        }
    }

    for (i = 0; i < n3; i++)//对合并后数组进行排序 
    {
        for (j = 0; j < n3 - i; j++)
        {
            if (arr3[j] > arr3[j + 1])
            {
                int temp = arr3[j];
                arr3[j] = arr3[j + 1];
                arr3[j + 1] = temp;
            }
        }
    }

    for (i = n3; i >= 0; i--)
    {
        if (arr3[i] > 100 || arr3[i] < -100)
            continue;
        cout << arr3[i];
        if (i == 0)
            break;
        cout << ' ';
    }
    return 0;
}