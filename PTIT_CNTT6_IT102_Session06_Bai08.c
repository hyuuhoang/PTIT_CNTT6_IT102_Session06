#include <stdio.h>

int main() {
    int n, m, temp, greatest ;

    printf("Nhap so n: ");
    scanf("%d", &n);
    printf("Nhap m: ");
    scanf("%d", &m);

    int original_n = n;
    int original_m = m;

    while (m != 0) {
        temp = n % m;
        n = m;
        m = temp;
    }

    greatest = (original_n * original_m) / n;
    printf("Boi chung nho nhat cua hai so %d va %d la  %d", original_n, original_m, greatest);

    return 0;
}