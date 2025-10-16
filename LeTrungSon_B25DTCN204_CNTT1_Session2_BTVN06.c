#include <stdio.h>

int main() {
    int a = 3;
    int b = 5;
    int c = 7;
    int d = 9;

    int G1,G2,G3,J97;

    G1 = a * b;
    G2 = 2 * c;
    G3 = 3 * (a - d);

    J97 = G1 - G2 + G3;

    printf("Bieu thuc A = %d\n", J97);

    return 0;
}