#include <stdio.h>

int main() {
    float kWh, tien, phuphi, tong;
    int loai;
    printf("nhap so dien tieu thu (kWh): ");
    scanf("%f", &kWh);
    printf("nhap loai ho (1: gia dinh, 2: kinh doanh, 3: san xuat): ");
    scanf("%d", &loai);
    if (kWh <= 50) {
        tien = kWh * 1500;
    } else if (kWh <= 100) {
        tien = 50 * 1500 + (kWh - 50) * 2000;
    } else if (kWh <= 200) {
        tien = 50 * 1500 + 50 * 2000 + (kWh - 100) * 2500;
    } else {
        tien = 50 * 1500 + 50 * 2000 + 100 * 2500 + (kWh - 200) * 3000;
    }
    if (loai == 1) {
        phuphi = tien * 0.05;
    } else if (loai == 2) {
        phuphi = tien * 0.10;
    } else if (loai == 3) {
        phuphi = tien * 0.08;
    }
    tong = tien + phuphi;
    printf("tong tien dien: %f", tong);
    return 0;
}

