#include <stdio.h>

int main() {
	int number = 12345;
	int sum = 0;
	int degit1= number % 10;
	int degit2 = (number / 10) % 10;
	int degit3 = (number / 10) % 100;
	int degit4 = (number / 10) % 1000;
	int degit5 = (number / 10) % 10000;
    printf("don vi = %d\n", degit1);
    printf("chuc = %d\n", degit2);
    printf("tram = %d\n", degit3);
    printf("nghin = %d\n", degit4);
    printf("chuc nghin = %d\n", degit5);
    printf("DANG ngoc THAI");
    system("color 3E");
}
