#include <stdio.h>

int main() {
    int Number = 100;
    int i;
    for ( i = 1; i <= 100; i++) {
        printf("%d\n", Number);
        Number--;
    }
    return 0;
}