#include <stdio.h>
#include <stdlib.h>

/* 
Lab 4.4
Вывод символов ANCII
*/

int main(int argc, char *argv[]) {
	printf("   ");
	for(int i=0; i <= 0xF; i++) 
		printf("%3X", i);	
	puts("");
		
	for(int row=0; row <= 0xF; row++) {
		printf("%3X", row);
			
		for(int col=0; col <= 0xF; col++) {
			int ch = (col << 4) + row;
			if(ch < 0x20) ch = 0x20; // Пробел	
			printf("%3c", ch);
		}
			
		puts("");
	}
		
	return 0;
}
