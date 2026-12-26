#include <iostream>
#include<iomanip>
using namespace std;
int main()
{
	double s, t,result;
	cin >> s;
	int i=static_cast<int>(s);
    if (s < 1000) {
        t = 0.0;
    }
    else if (s < 2000) {
        t = 0.10;
    }
    else if (s < 3000) {
        t = 0.15;
    }
    else if (s < 4000) {
        t = 0.20;
    }
    else {
        t = 0.25;
    }
    //设定不同钱所需要的税率，然后一乘就得出结果

	result = s * (1-t);
	cout << fixed << setprecision(2);
	cout << result;
	return 0;
}


//输出结果