#include<iostream>
using namespace std;

//利用arr1来存储对数组进行标记
static void xiaochuH(int arr[9][9], int n, int m)
{
    int arr1[9][9]{};
    //复制数组
    //arr1
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            arr1[i][j] = arr[i][j];
        }
    }

    //分别检查行列
    //检查行是否有三个或三个以上棋子一样
    for (int i = 0; i < n; i++)
    {
        int count = 1;
        for (int j = 1; j < m; j++)
        {
            if (arr[i][j] == arr[i][j - 1])
            {
                count++;
            }
            else
            {
                if (count >= 3)
                {
                    for (int q = j - 1; q >= j - count; q--)//将连成功的数赋值为零
                    {
                        arr1[i][q] = 0;
                    }
                }
                count = 1;//进行重置count；
            }
        }
        if (count >= 3)
        {
            // 检查行尾的连续棋子
            for (int q = m - 1; q >= m - count; q--)
            {
                arr1[i][q] = 0;
            }
        }
    }
    //检查列
    for (int j = 0; j < m; j++)
    {
        int count = 1;
        for (int i = 1; i < n; i++)
        {
            if (arr[i][j] == arr[i - 1][j])
            {
                count++;
            }
            else {
                if (count >= 3)
                {
                    for (int q = i - 1; q >= i - count; q--)
                    { // 将连续成功的数赋值为零
                        arr1[q][j] = 0;
                    }
                }
                count = 1; // 重置count
            }
        }
        if (count >= 3) { // 检查列尾的连续棋子
            for (int q = n - 1; q >= n - count; q--)
            {
                arr1[q][j] = 0;
            }
        }
    }
    //将arr1与arr2进行比较然后对arr中的数据进行归零
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            cout << arr1[i][j] << " ";
        }
        cout << endl;
    }
}
int main()
{
    int n, m;//n为行数，m为列数
    int arr[9][9]{};
    cin >> n >> m;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            cin >> arr[i][j];
        }
    }
    xiaochuH(arr, n, m);
    return 0;
}