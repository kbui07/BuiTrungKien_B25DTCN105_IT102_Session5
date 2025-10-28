#include <stdio.h>

int main() {
    float a, b, result;
    char toantu;
    printf("Nhap a: ");
    scanf("%f", &a);
    printf("Nhap b: ");
    scanf("%f", &b);
    printf("Nhap toan tu (+, -, *, /): ");
    scanf(" %c", &toantu); 
    switch (toantu) {
        case '+':
            result = a + b;
            printf("Ket qua: %f", result);
            break;
        case '-':
            result = a - b;
            printf("Ket qua: %f", result);
            break;
        case '*':
            result = a * b;
            printf("Ket qua: %f", result);
            break;
        case '/':
            if (b == 0)
                printf("Khong the chia cho 0");
            else {
                result = a / b;
                printf("Ket qua: %f", result);
            }
            break;
        default:
            printf("Toan tu khong hop le");
    }
    return 0;
}

