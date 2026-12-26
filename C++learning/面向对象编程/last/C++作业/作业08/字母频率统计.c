#include<stdio.h>
#include<ctype.h>

int main() {
    int count[26] = {0}; // 统计每个字母的出现次数
    char ch;
    int max = 0; // 最大出现次数

    // 读取输入并统计字母出现次数
    while((ch = getchar()) != EOF) 
	{
        if(islower(ch)) 
		{
            count[ch - 'a']++;
            if(count[ch - 'a'] > max)
		    {
                max = count[ch - 'a']; // 正确更新max值
            }
        }
    }

    // 打印柱状图
    for(int i = 0; i < max; i++) 
	{
        for(int j = 0; j < 26; j++)
		 {
            if(max - count[j] <= i) 
			{
                printf("*");
            } 
			else
		    {
                printf(" ");
            }
        }
        printf("\n");
    }

    // 打印26个字母
    for(int i = 0; i < 26; i++) {
        printf("%c", 'a' + i);
    }
    printf("\n"); // 正确的换行符

    return 0;
}
