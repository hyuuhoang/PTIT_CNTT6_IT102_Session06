#include <stdio.h>

int main() {
    int Number = 10;
    int Number2;
    for ( int i = 0; i != Number; i++) {
        printf("Nhap vao 1 so nguyen : ");
        scanf("%d", &Number2);
        if (Number == Number2) {
            printf("ban da nhap trung so cho truoc : %d", Number);
            break;
        }else {
            printf("So ban nhap vao chua trung voi so cho truoc! vui long nhap lai \n");
        }
    }
    return 0;
}