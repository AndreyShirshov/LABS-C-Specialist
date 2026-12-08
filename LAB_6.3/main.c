#include <stdio.h>
#include <stdlib.h>

/* 
Lab 6.3
Массив повторяющихся элементов,
запись уникальных значений в новый массив.
*/

int compare_int(const void* a, const void* b) {
    int arg1 = *(const int*)a; 
    int arg2 = *(const int*)b;
    return arg1 - arg2;
}

int main(int argc, char *argv[]) {
	
	#define NSIZE 15
	int n[] = {18, 15, 17, 3, 21, 1000, 18, 30, 15, 17, 1000, 21, 18, 34, 12};	
	
	#define PRINT_ARRAY(h) puts(h);\
	for(int i = 0; i < NSIZE; i++) printf("%-5d", n[i]);\
	puts("");
	
	PRINT_ARRAY("Unsorted array")
	
	int unique_numbers = 1;
	qsort(n, NSIZE, sizeof(int), compare_int);
	
	PRINT_ARRAY("Sorted array")
	
	for(int i=0; i < NSIZE - 1; i++){
		if (n[i]!=n[i+1])
			unique_numbers += 1;		
	}
	
	printf("Unique numbers = %d\n", unique_numbers);
	
	int new_array[unique_numbers];	
	int new_array_index =0;
	
	for(int i=0; i < NSIZE; i++){
		if (n[i]!=n[i+1]){
			new_array[new_array_index] = n[i];
			new_array_index += 1; 
		}			
	}
	
	puts("New Array");
	for(int i = 0; i < unique_numbers; i++) printf("%-5d", new_array[i]);
	puts("");
		
	return 0;
}
