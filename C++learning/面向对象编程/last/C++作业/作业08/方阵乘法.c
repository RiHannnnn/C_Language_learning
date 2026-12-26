#include <stdio.h>
#include <stdlib.h>

#define MAX_N 10

void print_matrix(int matrix[MAX_N][MAX_N], int n) 
{
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++) 
        {
            printf("%*d", 10, matrix[i][j]); // 每个元素占10位，右对齐
        }
        printf("\n");
    }
}

void matrix_multiply(int A[MAX_N][MAX_N], int B[MAX_N][MAX_N], int result[MAX_N][MAX_N], int n) {
    for (int i = 0; i < n; i++) 
    {
        for (int j = 0; j < n; j++) 
        {
            result[i][j] = 0;
            for (int k = 0; k < n; k++)
            {
                result[i][j] += A[i][k] * B[k][j];
            }
        }
    }
}

int main() {
    int n;
    scanf("%d", &n);

    int A[MAX_N][MAX_N], B[MAX_N][MAX_N], result[MAX_N][MAX_N];

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &A[i][j]);
        }
    }

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &B[i][j]);
        }
    }

    matrix_multiply(A, B, result, n);

    print_matrix(result, n);

    return 0;
}