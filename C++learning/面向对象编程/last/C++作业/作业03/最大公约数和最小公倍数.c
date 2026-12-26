#include <stdio.h>
int main()
{
	int m, n, a, b, i, t;
	scanf("%d%d", &a,&b);
	m = a;
	n = b;
	for (i = 1; i <= a; i++)
		if (a % i == 0 && b % i == 0)
			t = i;
	printf("%d", t);
	putchar(' ');
	printf("%d", m * n / t);
}
