#include <stdio.h>
#include <math.h>
int main() {
    int count = 0;
    int number, x;
    printf("Nhap so N: ");
    scanf("%d", &number);
    printf("Nhap so X: ");
    scanf("%d", &x);
    while(number > 0) {
        int i = number % 10;  // l?y ch? s? cu?i
        if(i == x) {
            count++;
        }
        number = number / 10;  // GÁN L?I GIÁ TR? cho number
    }
    printf("So lan %d xuat hien la: %d\n", x, count);
    return 0;
}
