#include <stdio.h>

int main(){
    int number, reversed = 0;
    printf("Nhap so nguyen n: ");
    scanf("%d", &number);

    while (number != 0) {
        reversed = reversed * 10 + number % 10;
        number /= 10;
    }

    printf("So dao nguoc la: %d\n", reversed);
    return 0;
}
