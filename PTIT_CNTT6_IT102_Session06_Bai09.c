#include <stdio.h>

int main() {
    int Number;
    int a, b, c, Total, Average, largestNumber, smallestNumber;
    int isInitialized = 0; // Biến để kiểm tra là a b c đã nhập chưa
    do {
        printf("\n MENU \n");
        printf("1. nhap 3 so \n");
        printf("2. tong 3 so \n");
        printf("3. trung binh cong 3 so \n");
        printf("4. so nho nhat \n");
        printf("5. so lon nhat \n");
        printf("6. thoat \n");

        printf("Nhap lua chon cua ban : ");
        scanf("%d", &Number);

        if (Number == 1) {
            printf("Nhap a:", a);
            scanf("%d", &a);
            printf("Nhat b:", b);
            scanf("%d", &b);
            printf("Nhat c:", c);
            scanf("%d", &c);
            isInitialized = 1; // tăng biến lên để biết là giá trị a b c đã nhập
        }else if (Number == 2 ) {
            if (isInitialized) {
                Total = a + b + c;
                printf("Tong 3 so %d + %d + %d = %d", a, b, c, Total);
            }else {
                printf("Ban chua nhap he so a b c");
            }
        }else if (Number == 3) {
            if (isInitialized) {
                Average = (a + b + c) / 3;
                printf("Trung binh cong cua %d %d %d la: %d", a, b, c, Average);
            }else {
                printf("Ban chua nhap he so a b c");
            }
        }else if (Number == 4) {
            if (isInitialized) {
                largestNumber = a ;
                for (int i = 1; i < 3 ; i++) {
                    if (i = 1 && largestNumber > b) {
                        largestNumber = b;
                    }else if (i == 1 && largestNumber > c) {
                        largestNumber = c;
                    }
                    printf("So nho nhat trong 3 so %d %d va %d la %d", a, b, c, largestNumber);
                    break;
                }
            }else {
                printf("Ban chua nhap he so a b c");
            }
        }else if (Number == 5) {
            if (isInitialized) {
                smallestNumber = a ;
                for (int i = 1; i < 3 ; i++) {
                    if (i = 1 && smallestNumber < b) {
                        smallestNumber = b;
                    }else if (i == 1 && smallestNumber > c) {
                        smallestNumber = c;
                    }
                    printf("So lon nhat trong 3 so %d %d va %d la %d", a, b, c, smallestNumber);
                    break;
                }
            }else {
                printf("Ban chua nhap he so a b c");
            }
        }else if (Number == 6) {
            printf("Tam biet !");
            break;
        }else {
            printf("Lua chon khong hop le");
        }
    }while (Number != 6);
    return 0;
}