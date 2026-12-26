#include <iostream>
#include <cstring>

using namespace std;

// 函数声明
void str_bin(char str1[], char str2[], char s[]);

int main() {
    char str1[101], str2[101], s[201]; 
    // 从键盘输入两个有序字符串
    cin >> str1;

    cin >> str2;

    // 调用str_bin函数合并字符串
    str_bin(str1, str2, s);

    // 输出合并后的有序字符串
    cout << s << endl;

    return 0;
}

// 函数定义
void str_bin(char str1[], char str2[], char s[]) {
    int i = 0, j = 0, k = 0;
    int len1 = strlen(str1);
    int len2 = strlen(str2);

    // 使用双指针法合并两个有序字符串
    while (i < len1 && j < len2) {
        if (str1[i] < str2[j]) {
            if (k == 0 || s[k - 1] != str1[i]) { // 确保无重复字符
                s[k++] = str1[i++];
            }
            else {
                i++;
            }
        }
        else if (str1[i] > str2[j]) {
            if (k == 0 || s[k - 1] != str2[j]) { // 确保无重复字符
                s[k++] = str2[j++];
            }
            else {
                j++;
            }
        }
        else { // str1[i] == str2[j]
            if (k == 0 || s[k - 1] != str1[i]) { // 确保无重复字符
                s[k++] = str1[i++];
                j++; // 移动j指针，因为两个字符串当前字符相同，但都要跳过
            }
            else {
                i++; // 只移动i指针或j指针中的一个即可，因为字符相同
                j++;
            }
        }
    }

    // 处理剩余字符
    while (i < len1) {
        if (k == 0 || s[k - 1] != str1[i]) { // 确保无重复字符
            s[k++] = str1[i++];
        }
        else {
            i++;
        }
    }

    while (j < len2) {
        if (k == 0 || s[k - 1] != str2[j]) { // 确保无重复字符
            s[k++] = str2[j++];
        }
        else {
            j++;
        }
    }

    // 添加字符串结束符
    s[k] = '\0';
}