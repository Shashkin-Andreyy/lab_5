#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <iostream>
#include <math.h>
#include <cmath>
#include <locale.h>
int main()
{
    setlocale(LC_CTYPE, "RUS");
    double x;
    double f;
    std::cout << "¬ведите X";
    std::cin >> x;

    f = 0.25 * pow(sin(2 * x), 2) * pow(cos(2 * x), 2);
    printf("F(x) = %lf\n", f);
}
