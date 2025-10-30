#include <stdio.h>
#include <math.h>
//Armstrong là mot so tu nhiên bang tong các chi so cua chính nó, moi chu so duoc nâng lên luy thua bac bang so chu ss cua so dó
int main() {
    int n, temp, remainder, sum = 0;
    int digits = 0;
    printf("Nhap so nguyen duong n: ");
    scanf("%d", &n);
    if(n <= 0) {
        printf("Vui long nhap mot so nguyen duong.\n");
        return 0;
    }
    temp = n;
    // Ðem so chu so cua n
    while(temp != 0) {
        digits++;
        temp /= 10;
    }
    temp = n;
    // Tính tong luy thua cua tung chu so
    while(temp != 0) {
        remainder = temp % 10;
        sum += pow(remainder, digits);
        temp /= 10;
    }
    // So sánh
    if(sum == n){
        printf("%d la so Armstrong.\n", n);
    }else{
        printf("%d khong phai la so Armstrong.\n", n);
    }
    return 0;
}
