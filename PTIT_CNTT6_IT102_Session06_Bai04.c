#include <stdio.h>

int main() {
    int Number;
    int Core;
    int divide;
    printf("Nhap 1 so nguyen tu 1 - 10 : ");
    scanf("%d", &Number);

    if (0 < Number && Number <= 10) { // Sửa cú pháp if (0 < Number < 10) thành (0 < Number && Number <= 10)
        for (int i = 1; i <= 10; i++) {
            Core = Number * i;
            printf("%d x %d = %d\n", Number, i, Core);
        }
        for (int i = 1; i <= 10; i++) {
            int divide = i * Number;
            printf("%d / %d = %d\n", divide, Number, i);
        }
    }
    return 0;
}