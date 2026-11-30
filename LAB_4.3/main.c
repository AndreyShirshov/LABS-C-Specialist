#include <stdio.h>
#include <stdlib.h>
#include <math.h>

/* 
Lab 4.3
Вычисление квадратных корней
*/

int main(int argc, char *argv[]) {
	
	system("chcp 1251 > nul");
		
	puts("Решение квадратного уравнеия");
	double a, b, c;
	printf("Enter a b c: ");
	scanf("%lf %lf %lf", &a, &b, &c);
	
	if (a == 0.0)
		puts("Это не квадратное уравнение");
	else {
		double d = b*b - 4*a*c;
		if  (d< 0.0)
			puts("Корней нет");
		else
			if (d == 0.0) {
				double x = -b / (2*a);
				printf("Единственный корень: %lf\n", x);
			}
			else {
				double ds = sqrt(d);
				double x1 = (-b + ds) / (2*a);
				double x2 = (-b - ds) / (2*a);
				printf("x1 = %lf\nx2 = %lf\n", x1, x2);
			}

	}
		
	return 0;
}


