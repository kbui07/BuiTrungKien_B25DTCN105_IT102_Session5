#include <stdio.h>

int main() {
    int age;
    const int price = 20000;
    int money = 0;
    printf("Nhap Tuoi : ");
    scanf("%d", &age);
    if (age < 0 || age > 120) {
        printf("Tuoi khong hop le");
    } else if (age < 6) {
        money = 0;
        printf("So tien ve : %d VND", money);
    } else if (age <= 18) {
        money = price / 2;
        printf("So tien ve : %d VND", money);
    } else if (age <= 60) {
        money = price;
        printf("So tien ve : %d VND", money);
    } else {
        money = price * 70 / 100;
        printf("So tien ve : %d VND", money);
    }
    return 0;
}

