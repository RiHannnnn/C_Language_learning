#include <iostream>
using namespace std;

struct Date {
    int year;
    int month;
    int day;
};

int daysBetweenDates(Date date1, Date date2) {
    int daysInMonth[] = { 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31 };

    int totalDays1 = 0, totalDays2 = 0;

    // 计算第一个日期距离 0001 年 1 月 1 日的天数
    for (int i = 1; i < date1.year; i++) {
        if ((i % 4 == 0 && i % 100 != 0) || i % 400 == 0) {
            totalDays1 += 366;
        }
        else {
            totalDays1 += 365;
        }
    }

    for (int i = 0; i < date1.month - 1; i++) {
        if (i == 1 && ((date1.year % 4 == 0 && date1.year % 100 != 0) || date1.year % 400 == 0)) {
            totalDays1 += 29;
        }
        else {
            totalDays1 += daysInMonth[i];
        }
    }

    totalDays1 += date1.day;

    // 计算第二个日期距离 0001 年 1 月 1 日的天数
    for (int i = 1; i < date2.year; i++) {
        if ((i % 4 == 0 && i % 100 != 0) || i % 400 == 0) {
            totalDays2 += 366;
        }
        else {
            totalDays2 += 365;
        }
    }

    for (int i = 0; i < date2.month - 1; i++) {
        if (i == 1 && ((date2.year % 4 == 0 && date2.year % 100 != 0) || date2.year % 400 == 0)) {
            totalDays2 += 29;
        }
        else {
            totalDays2 += daysInMonth[i];
        }
    }

    totalDays2 += date2.day;

    return totalDays2 - totalDays1;
}

int main() {
    Date date1, date2;
    cin >> date1.year >> date1.month >> date1.day;
    cin >> date2.year >> date2.month >> date2.day;
    int days = daysBetweenDates(date1, date2);
    cout << days << endl;
    return 0;
}