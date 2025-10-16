#include <stdio.h>

int main() {
    int number = 12345;
    int result = 0;
    int digit; 

    while (number > 0) {
      digit = number % 10;
      result = result * 10 + digit;
      number = number / 10;
    }

    printf("So dao nguoc la: %d\n", result);
    printf(" Duong DOMIC");
    system("color 6E");
    return 0;
}

