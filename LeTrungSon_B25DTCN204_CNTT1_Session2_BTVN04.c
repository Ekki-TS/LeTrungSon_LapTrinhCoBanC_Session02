#include <stdio.h>

int main() {
    int chieuDai = 10;   
    int chieuRong = 5;     

    int chuvi = 2 * (chieuDai + chieuRong); 
    int dienTich = chieuDai * chieuRong;   

    // in ket qua ra man hinh
    printf("Chieu dai = %d\n", chieuDai);
    printf("Chieu rong = %d\n", chieuRong);
    printf("Chu vi hinh chu nhat = %d\n", chuvi);
    printf("Dien tich hinh chu nhat = %d\n", dienTich);

    return 0;
}
