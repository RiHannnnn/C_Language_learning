#include <iostream>
#include <vector>
#include <iomanip>
using namespace std;

// 读取矩阵
vector<vector<int>> readMatrix(int N) {
    vector<vector<int>> arr(N, vector<int>(N));
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            cin >> arr[i][j];
        }
    }
    return arr;
}

// 矩阵乘法
vector<vector<int>> matrixMultiply(const vector<vector<int>>& a, const vector<vector<int>>& b, int N) {
    vector<vector<int>> result(N, vector<int>(N, 0));
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            for (int k = 0; k < N; k++) {
                result[i][j] += a[i][k] * b[k][j];
            }
        }
    }
    return result;
}

int main() {
    int N;
    cin >> N;
    vector<vector<int>> matrixA = readMatrix(N);
    vector<vector<int>> matrixB = readMatrix(N);
    vector<vector<int>> result = matrixMultiply(matrixA, matrixB, N);

    // 输出结果矩阵，每个元素占10位，左对齐，用空格填充
    for (const auto& row : result) 
    {
        for ( int elem : row)
        {
            cout << setw(10) << left << setfill(' ') << elem;
        }
        cout << endl;
    }

    return 0;
}


/*
for (const auto& row : arr)
{
    for (int elem : row)
    {
        cout << elem;
    }
}
*/