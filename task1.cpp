#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <math.h>
#include <locale.h>
#define M_PI 3.14159265358979323846

void zadanie1()
{
	setlocale(LC_CTYPE, "RUS");
	double gr;
	printf("¬ведите угол в градусах: (30, 60, 90):");
	scanf("%lf", &gr);
	printf("sin(% .0f) = %.6f\n", gr, sin(gr * M_PI / 180.0));
}

void main()
{
	zadanie1();
}