#include <stdio.h>

int main() {
    short s = 10;                  // short: so nguyen nho, thuong 2 byte
    int i = 100;                   // int: so nguyen co do lon vua, thuong 4 byte
    long l = 1000;                 // long: so nguyen lon hon int, kich thuoc phu thuoc he thong
    long long ll = 10000;          // long long: so nguyen rat lon, thuong 8 byte

    unsigned short us = 20;        // unsigned short: so nguyen khong am, nho, 2 byte
    unsigned int ui = 200;         // unsigned int: so nguyen khong am, vua, 4 byte
    unsigned long ul = 2000;       // unsigned long: so nguyen khong am, lon hon int
    unsigned long long ull = 20000;// unsigned long long: so nguyen khong am rat lon, 8 byte

    char c = 'A';                  // char: ky tu, thuong 1 byte

    // In ra man hinh
    printf("short = %d\n", s);
    printf("int = %d\n", i);
    printf("long = %ld\n", l);
    printf("long long = %lld\n", ll);

    printf("unsigned short = %u\n", us);
    printf("unsigned int = %u\n", ui);
    printf("unsigned long = %lu\n", ul);
    printf("unsigned long long = %llu\n", ull);

    printf("char = %c\n", c);

    return 0;
}
