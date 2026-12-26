#include<stdio.h>
struct Date
{
    int year;
    int month;
    int day;
};
int dayOfyear(struct Date date)
{
    int dayInmonth[] = { 31,28,31,30,31,30,31,31,30,31,30 };
    int daycount = 0;
    //ruennian
    if (date.year % 400 == 0 || (date.year % 4 == 0 && date.year % 100 != 0))
    {
        dayInmonth[1] = 29;
    }
    for (int i = 0; i < date.month - 1; i++)
    {
        daycount += dayInmonth[i];
    }
    daycount += date.day;
    return daycount;
}
int main()
{
    struct Date date;
    int year, month, day;
    scanf("%d %d %d", &year, &month, &day);
    date.year = year;
    date.month = month;
    date.day = day;
    printf("%d\n", dayOfyear(date));
    return 0;
}