#include <stdio.h>
#include <stdlib.h>

#include "my_circle.h"

/* 
Lab 5.1
Дерективы препроцессора. Вычисление длины и площади окружности.
*/

int main(int argc, char *argv[]) {
	
	int r=5;
	
	printf("Circle length for radius %d : %lf\n", r, CLEN(r));
	printf("Circle square for radius %d : %lf\n", r, CSQR(r));
		
	return 0;
}
