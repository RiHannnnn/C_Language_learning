#include <graphics.h>
#include <time.h>
#include <conio.h>
#include<iostream>
#include<string>
using namespace std;

int main()
{
	// 设置随机种子
	srand((unsigned)time(NULL));

	// 初始化图形模式
	initgraph(640, 480);

	int  x, y;
	string c="LOVE";
	settextstyle(32, 16, _T("Courier"));	// 设置字体,32为高度，16为宽度

	LOGFONT f;
	gettextstyle(&f);// 获取当前字体设置
	f.lfWeight = 16;//设置字体宽度
	f.lfHeight = 32;// 设置字体高度
	_tcscpy_s(f.lfFaceName, _T("黑体"));// 设置字体为“黑体”(高版本 VC 推荐使用 _tcscpy_s 函数)
	//f.lfQuality = ANTIALIASED_QUALITY;// 设置输出效果为抗锯齿  
	f.lfQuality =ANTIALIASED_QUALITY;// 设置输出效果为抗锯齿  
	settextstyle(&f);// 设置字体样式


	// 设置颜色
	settextcolor(GREEN);
	setlinecolor(BLACK);

	

	for (int i = 0; i <= 479; i++)
	{
			x = (rand() % 80) * 8;
			y = (rand() % 20) * 24;
			for (int k = 0; k < 4; k++)
			{
				outtextxy(x, y, c[k]);
				y += 32;
			}

		// 画线擦掉一个像素列
			line(i, 0,i,479);

		Sleep(10);			// 延时
		if (i >= 479)	i = -1;
		if (_kbhit())	break;		// 按任意键退出
	}

	// 关闭图形模式
	closegraph();
	return 0;
}
