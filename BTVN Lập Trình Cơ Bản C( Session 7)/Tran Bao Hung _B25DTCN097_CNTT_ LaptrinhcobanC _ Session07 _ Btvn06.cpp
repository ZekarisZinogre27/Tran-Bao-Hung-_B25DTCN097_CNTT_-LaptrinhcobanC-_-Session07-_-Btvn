#include <stdio.h>
int main() {
    int n, reversed = 0, remainder;
    printf("Nhap so nguyen n: ");
    scanf("%d", &n);
    int temp = n; // Luu lai giá tri ban dau de in ra neu muon
    // Neu n âm, có the xu lý riêng (tuy yêu cau)
    int sign = 1;
    if (n < 0) {
        sign = -1;
        n = -n; // Lay tri tuyet doi de dao nguoc
    }
    // Ðao nguoc so
    while (n != 0) {
        remainder = n % 10; // Lay chu so cuoi
        reversed = reversed * 10 + remainder; // Ghep vao so dao
        n /= 10;  // Bo chu so cuoi
    }
    reversed *= sign; // Neu ban dau là so am thi them dau am lai
    printf("So dao nguoc cua %d la: %d\n", temp, reversed);
    return 0;
}
