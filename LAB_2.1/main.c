#include <stdio.h>
#include <stdlib.h>

/* 
Lab 2.1
Перевод температуры
*/

int main(int argc, char *argv[]) {
	system("chcp 1251 > nul");
	
	// Ввод данных
	printf("Введите температуру в градусах Цельсия: ");
	double tc;
	scanf("%lf", &tc);
	
	// Обработка данных
	double tf = tc * 9 / 5 + 32;
	
	//Вывод данных
	printf("Температура в градусах Фаренгейта: %.3lf \n", tf);
	
	return 0;
}
