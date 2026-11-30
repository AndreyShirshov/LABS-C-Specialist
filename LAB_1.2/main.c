#include <stdio.h>
#include <stdlib.h>

/* 
Lab 1.2 VS Code
Hello World!
*/

int main(int argc, char *argv[]) {
	constexpr int n= 1'000'000;  // C23
	int k = 0b010101;  // C23
	auto name = "Sergey!";  // C23

	constexpr typeof(n) z = n + 7; // C23

	printf("Hello world!\n");
	printf("n = %d!\n", n);
	printf("k = %d!\n", k);
	printf("name = %s!\n", name);
	printf("z = %d!\n", z);

	return 0;
}
