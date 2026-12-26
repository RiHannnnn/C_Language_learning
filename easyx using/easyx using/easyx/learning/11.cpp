#include <graphics.h>
#include <time.h>
#include <conio.h>
#include <iostream>
#include <string>
using namespace std;

int main()
{
    srand((unsigned)time(NULL));
    initgraph(640, 480);

    int x, y;
    char c;
    settextstyle(32, 16, _T("Courier"));
    settextcolor(GREEN);
    setlinecolor(BLACK);

    string love = "LOVE";
    int love_x[4], love_y[4];

    for (int i = 0; i <= 479; i++)
    {
        // 随机生成 LOVE 的位置
        x = (rand() % 80) * 8;
        y = (rand() % 20) * 24;
        for (int k = 0; k < 4; k++)
        {
            love_x[k] = x + k * 32; // 每个字母间隔 32 像素
            love_y[k] = y;
            outtextxy(love_x[k], love_y[k], love[k]);
        }

        // 画线擦掉一个像素行
        line(0, i, 639, i);

        Sleep(10);
        if (i >= 479) i = -1; // 或者使用其他逻辑来重置
        if (_kbhit()) break;
    }

    closegraph();
    return 0;
}