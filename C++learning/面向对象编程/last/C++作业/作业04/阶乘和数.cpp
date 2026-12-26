#include <iostream>
using namespace std;

int jc(int x)
{
	if (x == 0 ||x == 1)
		return 1;
	int result = 1;
	for (int i = 2; i <= x; i++)
		result *= i;
	return result;

}


//½×³Ë

int nixu(int  x)
{
	int y = 0;
	for (; x > 0; x /= 10)
	{
		y = y * 10 + x % 10;
	}
	return y;
}

//ÄæĞò

int main()
{
	int n;
	cin >> n;
	cout << n << ',';
	int sum=0;
	int on = n;
	
	
	
	
    n = nixu(on);

	while (n > 0) 
	{
		int j = n % 10;
		cout << j << '!';
		int z = jc(j);
		sum += z;
		n /= 10;
		if (n > 0) {
			cout << '+';
		}
	}



	n = on;
	for (; n % 10 == 0; n /= 10)
	{
		sum += 1;
		if (n %10==0)
			cout << '+';
		cout << "0!" ;
		

	}



	cout << '=' << sum<<endl;
	

	if (sum == on)
		cout << "Yes"<<endl;
	else
		cout << "No"<<endl;
	return 0;
}


