#include <stdio.h>

int main() {
    int m, n;
    printf("Nhap chieu dai (so dong): ");
    scanf("%d", &m);
    printf("Nhap chieu rong (so cot): ");
    scanf("%d", &n);
    // Kiem tra du lieu hop li
    if(m <= 0 || n <= 0) {
        printf("Chieu dai va chieu rong phai la so duong.\n");
        return 0;
    }
    // In hình chu nhat
    for(int i = 0; i < m; i++) { // L?p theo s? dòng
        for(int j = 0; j < n; j++) { // L?p theo s? c?t
            printf("* ");
        }
        printf("\n"); // Xu?ng dòng sau m?i hàng
    }
    return 0;
}
