#include <stdio.h>
#include <stdlib.h>

#include "mediana.h"

/* 
Lab 7.2
Функция с переменным количеством параметров
Вычисление медианы
*/

int main(int argc, char *argv[]) {	
	
	printf("mediana(3, 1, 2): %lf\n", median(3, 3, 1, 2));
	printf("mediana(3, 1, 4, 2): %lf\n", median(4, 3, 1, 4, 2));
	printf("mediana(10, 15, 7, 3, 21, 1000, 18, 30, 14, 17, 33): %lf\n", 
		median(11, 10, 15, 7, 3, 21, 1000, 18, 30, 14, 17, 33));
	
}
