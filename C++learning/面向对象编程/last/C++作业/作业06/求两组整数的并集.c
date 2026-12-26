#include <stdio.h>
#include <stdlib.h>

// 冒泡排序函数，用于对整数数组进行从大到小排序
void bubbleSort(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] < arr[j + 1]) {
                // 交换arr[j]和arr[j+1]
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

// 检查一个整数是否已经在数组中
int isPresent(int arr[], int n, int x) {
    for (int i = 0; i < n; i++) {
        if (arr[i] == x) {
            return 1;
        }
    }
    return 0;
}

int main() {
    int n1, n2, i, j, k;

    // 读取第一组整数的个数
    scanf("%d", &n1);
    int group1[n1];
    // 读取第一组整数
    for (i = 0; i < n1; i++) {
        scanf("%d", &group1[i]);
    }

    // 读取第二组整数的个数
    scanf("%d", &n2);
    int group2[n2];
    // 读取第二组整数
    for (i = 0; i < n2; i++) {
        scanf("%d", &group2[i]);
    }

    // 创建一个足够大的数组来存储合并后的整数（最多n1+n2个，但可能更少因为要去重）
    int arr[n1 + n2];
    int s = 0;

    // 将第一组整数添加到merged数组中，并去除重复项
    for (i = 0; i < n1; i++) {
        if (!isPresent(arr, s, group1[i])) {
            arr[s++] = group1[i];
        }
    }

    // 将第二组整数添加到merged数组中，并去除重复项和已经在第一组中出现的项
    for (i = 0; i < n2; i++) {
        if (!isPresent(arr, s, group2[i])) {
            arr[s++] = group2[i];
        }
    }

    // 对合并后的数组进行排序
    bubbleSort(arr, s);

    // 输出排序后的整数
    for (i = 0; i < s; i++) {
        if (i > 0) {
            printf(" "); // 输出两个整数之间的空格（题目要求）
        }
        printf("%d", arr[i]);
    }
    

    return 0;
}