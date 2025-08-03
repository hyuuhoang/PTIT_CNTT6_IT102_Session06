#include <stdio.h>

int main() {
    int n, m, temp;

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

    printf("Uoc chung lon nhat cua %d va %d la %d\n", original_n, original_m, n);

    return 0;
}