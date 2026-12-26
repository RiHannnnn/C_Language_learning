#include <iostream>
#include <iomanip>
using namespace std;

double dot(double x[], double y[], int n);
int main()
{
    double x[100], y[100];
    int n, i;
    cin >> n;
    for (i = 0; i < n; i++)
        cin >> x[i];
    for (i = 0; i < n; i++)
        cin >> y[i];
    cout << dot(x, y, n) << endl;
    return 0;
}

double dot(double x[], double y[], int n)
{
    double sum=0;
    for (int i = 0; i < n; i++)
    {
        sum += (x[i] * y[i]);
    }
    return sum;
}
