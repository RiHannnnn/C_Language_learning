#include <stdio.h>

int main() 
{
    int n;
    scanf("%d", &n); // 读取方阵的阶数
    int A[50][50] ;
    int B[50][50] ;
    int C[50][50] ; // 用于存储乘积结果

    // 读取矩阵A
    for (int i = 0; i < n; i++) 
	{
        for (int j = 0; j < n; j++)
		{
            scanf("%d", &A[i][j]);
        }
    }

    // 读取矩阵B
    for (int i = 0; i < n; i++)
	 {
        for (int j = 0; j < n; j++)
		 {
            scanf("%d", &B[i][j]);
        }
    }

    // 计算矩阵乘积
    for (int i = 0; i < n; i++) 
	{
        for (int j = 0; j < n; j++) 
		{
            C[i][j] = 0; // 初始化结果矩阵的元素为0
            for (int k = 0; k < n; k++) {
                C[i][j] += A[i][k] * B[k][j];
            }
        }
    }

    // 输出矩阵乘积
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            printf("%10d", C[i][j]); // 每个整数占10位，不足10位在整数的左边用空格补足
        }
        printf("\n");
    }

    return 0;
}


