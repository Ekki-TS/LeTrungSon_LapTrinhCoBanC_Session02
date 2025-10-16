#include <stdio.h>
#include <math.h>
#include <stdlib.h>

int main() {
    int a = 4;
    int b = 6;
    int c = 8;

    if (c == 0) {
        printf("Loi: phan thu (a*b)/c bi chia cho 0 (c == 0).\n");
        return 1;
    }
    if (c + 1 == 0) {
        printf("Loi: phan thu sqrt(a^2 + b^2)/(c+1) bi chia cho 0 (c+1 == 0).\n");
        return 1;
    }

    double J = sqrt((double)a * a + (double)b * b) / (double)(c + 1);
    double Q = (double)a * (double)b / (double)c;
    double K = sqrt(fabs((double)a - (double)b) + (double)c * (double)c);

    double S = J + Q - K;

    printf("a = %d, b = %d, c = %d\n", a, b, c);
    printf("S = %.2f\n", S); 

    return 0;
}
