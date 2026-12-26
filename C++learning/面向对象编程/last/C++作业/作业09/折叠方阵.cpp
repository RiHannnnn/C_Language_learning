#include<iostream>
#include<iomanip>
using namespace std;
static void sczdfz(int N, int n)//起始数，阶数
{
    int  q = N;
    int arr[20][20] = { 0 };
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j <= i; j++)
        {
            arr[j][i] = 0;
            arr[j][i] = q;
            q++;
        }
        for (int m = i - 1; m >= 0; m--)
        {
            arr[i][m] = 0;
            arr[i][m] = q;
            q++;
        }
    }
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cout << setw(4) << arr[i][j];
        }
        cout << endl;
    }
}
int main()
{
    int N, n;
    cin >> N >> n;
    sczdfz(N, n);
    return 0;
}