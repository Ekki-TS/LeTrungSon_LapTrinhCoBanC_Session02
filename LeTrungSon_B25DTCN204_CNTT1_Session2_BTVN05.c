#include <stdio.h>

int main() {
    int a = 6;
    int b = 7;
    float c = 4.5;
    
    float tongsothuc = a + b + c;
    int tongsonguyen = a + b + c;

    printf("a = %d\n", a);
    printf("b = %d\n", b);
    printf("c = %d\n", c);

    printf("Tong ca 3 so (float) = %.2f\n", tongsothuc);
    printf("Tong phan nguyen 3 so (int) = %d\n", tongsonguyen);

    return 0;

}