//8
#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES 
#include <stdio.h>
#include <locale.h>
#include <math.h>

int main()
{
	setlocale(LC_CTYPE, "RUS");
	double x, h, y;
	double a = 1.0, b = 3.0;
	printf("y = |e^x - 2| - x^2\n");
	printf("¬ведите h: ");
	scanf("%lf", &h);
	printf("|     x     |    f(x)   |\n");
	printf("|-----------|-----------|\n");
	for (x = a; x <= b; x += h) {
		y = fabs(exp(x) - 2) - x * x;
		printf("| %9.4f | %9.4f |\n", x, y);
	}
	return 0;
}

