#include <stdio.h>
#include <math.h>   

int main() {
    int a = 7, b = 6, c = 5;   
    double A;                  

    A = pow(a, 3) + pow(b, 2) + 2 * c + sqrt(a + b - c);

    printf("a = %d, b = %d, c = %d\n", a, b, c);
    printf("Gia tri cua bieu thuc A = %.2f\n", A);

    return 0;
}
