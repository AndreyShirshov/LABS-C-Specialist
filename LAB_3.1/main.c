#include <stdio.h>
#include <stdlib.h>

/* 
Lab 3.1
Сравнение 3-x целочисленных переменных
*/

int main(int argc, char *argv[]) {
	
	printf("Enter x y z\n");
	int x,y,z;
	scanf("%d%d%d", &x, &y, &z);
	
	int q = (x > y) ? x :y;
	int userMax = (q > z) ? q :z;
	
	printf("max of (%d, %d, %d): %d\n", x, y, z, userMax);
	
	return 0;
}
