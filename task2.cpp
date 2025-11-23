#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <math.h>
#include <locale.h>
int main()
{
	double c = 0.4;
	double x, a, b, y;
	printf("X=:\n");
	scanf("%lf", &x);

	a = log10(x);
	b = pow(a, 2) + sqrt(c * x);
	y = exp(2 * x) + pow(9.7, b);
	printf("result: y = %.2f\n", y);
}
