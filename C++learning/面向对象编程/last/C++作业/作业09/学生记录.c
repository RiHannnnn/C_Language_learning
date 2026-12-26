#include<stdio.h>
#include<string.h>
#include<stdlib.h>
struct Date
{
    int num;
    char name[6];
    int age;
};
int comepare_name(const void* d1, const void* d2)
{
    const struct Date* date1 = (const struct Date*)d1;
    const struct Date* date2 = (const struct Date*)d2;
    return strcmp(date1->name, date2->name);
}
int comepare_age(const void* d1, const void* d2)
{
    const struct Date* date1 = (const struct Date*)d1;
    const struct Date* date2 = (const struct Date*)d2;
    return date1->age - date2->age;
}
int main()
{
    int n;
    scanf("%d", &n);
    struct Date students[50];
    for (int i = 0; i < n; i++)
    {
        scanf("%3d%6s%3d", &students[i].num, students[i].name, &students[i].age);
    }
    qsort(students, n, sizeof(struct Date), comepare_name);
    for (int i = 0; i < n; i++)
    {
        printf("%3d%6s%3d\n", students[i].num, students[i].name, students[i].age);
    }
    qsort(students, n, sizeof(struct Date), comepare_age);
    for (int i = 0; i < n; i++)
    {
        printf("%3d%6s%3d\n", students[i].num, students[i].name, students[i].age);
    }
    return 0;
}