#include <iostream>
#include <cstring> 
using namespace std;
char* insert(char* string, char c) {
    char* result = new char[strlen(string) + 2];

    // 初始化指针来遍历原字符串和新字符串
    char* pOrig = string;
    char* pResult = result;
    bool a = 1;
    // 遍历原字符串，在适当的位置插入新字符
    while (*pOrig != '\0') 
    {
        if (*pOrig >= c&&a==1) 
        {
            // 如果当前字符大于或等于要插入的字符，则先插入新字符
            *pResult = c;
            pResult++;
            a = 0;
        }
        *pResult = *pOrig; // 复制原字符到新字符串
        pResult++;
        pOrig++;
    }
    if (*(pOrig - 1) < c) { // 检查是否需要在末尾添加新字符（避免重复添加）
        *pResult = c;
        pResult++;
    }
    *pResult = '\0';
    // 返回新字符串的指针
    return result;
}

int main() {
    char string[51]; // 确保字符串有足够的空间（最多50个字符+终止符）
    char c;
    cin.getline(string, 51); // 使用getline来读取包含空格的字符串（如果需要的话）
    size_t len = strlen(string);
    if (len > 0 && string[len - 1] == '\n') 
    {
        string[len - 1] = '\0';
    }
    cin >> c;
    char* newString = insert(string, c);
    cout << newString << endl;
    return 0;
}