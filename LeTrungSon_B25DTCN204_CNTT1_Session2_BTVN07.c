#include <stdio.h>

int main() {
    int number = 12345;   
    int temp = number;    
    int sum = 0;          

    while (temp > 0) {
        int digit = temp % 10;  
        sum += digit;           
        temp /= 10;             
    }

    printf("So ban dau: %d\n", number);
    printf("Tong cac chu so = %d\n", sum);

    return 0;
}
