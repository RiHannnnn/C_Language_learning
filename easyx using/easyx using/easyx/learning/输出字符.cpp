#include<graphics.h>
#include<conio.h>

int main()
{
	initgraph (640, 480);
	//settextstyle(16, 0, _T("Consolas"));
	//outtextxy(0, 0, _T("111"));
	
	LOGFONT f;
	gettextstyle(&f);// 获取当前字体设置
	f.lfHeight = 16;// 设置字体高度为 48
	_tcscpy_s(f.lfFaceName, _T("黑体"));// 设置字体为“黑体”(高版本 VC 推荐使用 _tcscpy_s 函数)
	f.lfQuality = ANTIALIASED_QUALITY;// 设置输出效果为抗锯齿  
	settextstyle(&f);// 设置字体样式
	outtextxy(0, 50, _T("抗锯齿效果"));

	system("pause");
	return 0;
}