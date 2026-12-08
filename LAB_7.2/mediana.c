#include <stdio.h>
#include <stdlib.h>
#include <stdarg.h>

int compare_int(const void* a, const void* b) {
    return *(const int*)a  - *(const int*)b;
}

double median(int n, ...) {
	int arr[n]; //VLA
	
	va_list params;
	va_start(params, n);
	for(int i = 0; i < n; i++) {
		arr[i] = va_arg(params, int);
	}

	va_end(params);	
	
//	for(int i = 0; i < n; i++) {
//		printf("%-4d", arr[i]);
//	}
//	puts("");
	
	qsort(arr, n, sizeof(arr[0]), compare_int);
	
//	for(int i = 0; i < n; i++) {
//		printf("%-4d", arr[i]);
//	}
//	puts("");
	
	return ( n%2 == 1 ) ? (double)arr[n/2] : (arr[n/2 - 1] + arr[n/2])/2.0 ;
}

