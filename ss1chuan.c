#include <stdio.h>

int main() {

    short a = 10;  
    int b = 100;    
    long c = 1000L;
    long long d = 10000LL; 

    unsigned short ua = 20; 
    unsigned int ub = 200; 
    unsigned long uc = 2000UL;
    unsigned long long ud = 20000ULL; 

    char ch = 'A';            

    printf("short a = %d\n", a);
    printf("int b = %d\n", b);
    printf("long c = %ld\n", c);
    printf("long long d = %lld\n", d);
    printf("unsigned short ua = %hu\n", ua);
    printf("unsigned int ub = %u\n", ub);
    printf("unsigned long uc = %lu\n", uc);
    printf("unsigned long long ud = %llu\n", ud);
    printf(" THAI xin chao");
    system("color 0B");
    printf("char ch = %c\n", ch);
    
    return 0;
}
