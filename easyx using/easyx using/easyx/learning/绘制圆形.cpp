#include <graphics.h>		// 引用图形库头文件
#include <conio.h>
int main()
{
	initgraph(640, 480,EX_SHOWCONSOLE | EX_NOCLOSE);	// 创建绘图窗口，大小为 640x480 像素
	setbkcolor(WHITE);//设置背景颜色为白色
	cleardevice();
	//创建img对象
	IMAGE img(200,200);

	
	//创建对象
	//IMAGE img;
	//loadimage(&img, NULL, 200, 200);

	
	
	
	SetWorkingImage(&img);//接下来图形绘制在img对象上
	setlinecolor(BLUE);//更改颜色为蓝色
	circle(200, 200, 100);	// 画圆，圆心(200, 200)，半径 100

	setlinecolor(GREEN);//更改颜色为绿色
	circle(100, 100, 100);	// 画圆，圆心(200, 200)，半径 100

	SetWorkingImage();//设置绘图目标为绘图窗口
	putimage(0,0, &img);//将img对象显示在绘图窗口中,第一个参数xy是目标绘制起始位置

	_getch();				// 按任意键继续
	closegraph();			// 关闭绘图窗口
	return 0;
}
