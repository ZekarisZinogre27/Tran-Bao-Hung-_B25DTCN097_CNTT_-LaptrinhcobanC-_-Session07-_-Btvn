#include <stdio.h>
int main() {
    int n, temp, reversed = 0, remainder;
    printf("Nhap so nguyen duong n: ");
    scanf("%d", &n);
    // Kiem tra n có phai so duong hay không
    if (n <= 0) {
        printf("Vui long nhap mot so nguyen duong.\n");
        return 0;
    }
    temp = n; // Luu lai giá tri ban dau cua n
    // Ðao nguoc so n
    while (temp > 0) {
        remainder = temp % 10;            // Lay chu s? cu?i
        reversed = reversed * 10 + remainder; // Ghép vào s? d?o
        temp = temp / 10;                 // B? ch? s? cu?i
    }
    // So sánh
    if (n == reversed)
        printf("%d la so doi xung.\n", n);
    else
        printf("%d khong phai la so doi xung.\n", n);
    return 0;
}
