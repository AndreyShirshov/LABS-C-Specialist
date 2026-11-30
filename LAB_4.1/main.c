#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* 
Lab 4.1
Проверка  ввода имени
*/

int main(int argc, char *argv[]) {
	
	system("chcp 1251 > nul");
	
	char name [31];
	printf("Enter your name: \n");
	gets(name);
	//fgets(name, 31, stdin);
	
//	if (strlen(name) != 0)
//		printf("Hello, %s!\n", name);
//	else
//		printf("Hello, Strenger!\n");
	if (strlen(name) == 0)
		strcpy(name, "Stranger");
		
	printf("Hello, %s!\n", name);
	
	return 0;
}
