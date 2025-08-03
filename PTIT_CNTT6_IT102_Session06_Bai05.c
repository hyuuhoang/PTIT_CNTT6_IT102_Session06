#include <stdio.h>

int main() {
    for (int i = 1; i <= 10; i++) {
        for (int j = 1; j <= 10; j++) {
            printf("%d x %d = %d \n", i, j, i * j);
            printf("\n");
        }
        for (int y = 1; y <= 10; y++) {
            printf("%d / %d = %d \n", i * y, i, y );
            printf("\n");
        }
    }
    return 0;
}