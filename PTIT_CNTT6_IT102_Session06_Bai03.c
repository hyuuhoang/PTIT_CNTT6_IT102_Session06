#include <stdio.h>

int main() {
    int Number;
    int i;
    int sum = 0;
    printf("Nhap vao 1 so nguyen duong : ");
    scanf("%d", &Number);
    for (i = 0; i <= Number; i++) {
        sum += i;
    }
    printf("Tong cac so tu 0 den %d la: %d\n", Number, sum);
    return 0;
}