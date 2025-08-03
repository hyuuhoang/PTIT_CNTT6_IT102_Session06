#include <stdio.h>

int main() {
    int a, b;
    int Number;
    int Sum, Signal, Accumulation, divide;

    printf("Nhap so a: ");
    scanf("%d", &a);
    printf("Nhap so b: ");
    scanf("%d", &b);

    do {
        printf("CALCULATOR\n");
        printf("1. Tong 2 so\n");
        printf("2. Hieu 2 so\n");
        printf("3. Tich 2 so\n");
        printf("4. Thuong 2 so\n");
        printf("5. Thoat\n");
        printf("Lua chon cua ban: ");
        scanf("%d", &Number);

        if (Number == 1) {
            Sum = a + b;
            printf("%d + %d = %d\n", a, b, Sum);
        } else if (Number == 2) {
            Signal = a - b;
            printf("%d - %d = %d\n", a, b, Signal);
        } else if (Number == 3) {
            Accumulation = a * b;
            printf("%d * %d = %d\n", a, b, Accumulation);
        } else if (Number == 4) {
            if (b != 0) {
                divide = a / b;
                printf("%d / %d = %d\n", a, b, divide);
            } else {
                printf("Khong the chia cho 0!\n");
            }
        } else if (Number == 5) {
            printf("Tam biet!\n");
            break;
        } else {
            printf("Lua chon khong hop le!\n");
        }
    } while (Number != 5);

    return 0;
}