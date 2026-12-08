#include <stdio.h>
#include <stdlib.h>

/* 
Lab 6.1
Нахождение медианы массива чисел
*/

int compare_ints(const void* a, const void* b) {
    int arg1 = *(const int*)a; 
    int arg2 = *(const int*)b;
    //if (arg1 > arg2) return 1;
    //if (arg1 < arg2) return -1;
    //return 0;
    return arg1 - arg2;
}

int main(int argc, char *argv[]) {
	system("chcp 1251 > nul");
	
//	int n[] = {10, 15, 7, 3, 21, 1000, 18, 30, 14, 17, 33};	
//	int arrSize = sizeof(n) / sizeof(n[0]);
	int arrSize;
	int summ = 0;
	double median;
	
	printf("Введите количество элементов массива :\n");	
	scanf("%d", &arrSize);
	
	int n[arrSize];
	int remHalfArrSize = arrSize%2;
	int HalfArrSize = arrSize / 2;
	
	for(int i=0; i <arrSize; i++){
		printf("n[%d] = ", i+1);
		scanf("%d", n+i);
		//scanf("%d", n[i]);
	}
	
	puts("");
		
	printf("Несортированный массив :\n");	
	for(int i=0; i <arrSize; i++){
		printf("%-5d", n[i]);
	}
	puts("");
	
	qsort(n, arrSize, sizeof(n[0]), compare_ints);
    
	printf("Отсортированный массив :\n");	
	for(int i=0; i <arrSize; i++){
		summ += n[i];	
		printf("%-5d", n[i]);
	}
	puts("");
	puts("");
	
	double average = summ/2.0;
	printf("Среднее значение : %.2lf\n", average);			
	
    if (remHalfArrSize) { //Есть остаток, нечётное кол-во элементов массива
    	printf("Нечётное количество элементов массива\n");
    	median = (double)n[HalfArrSize];
        printf("Median : %.2lf ", median);	
	}
    else {
    	printf("Чётное количество элементов массива\n");
    	median = (n[HalfArrSize - 1] + n[HalfArrSize]) /2.0; 	
        printf("Median : %.2lf ", median);	
	}
    	
	return 0;
}
