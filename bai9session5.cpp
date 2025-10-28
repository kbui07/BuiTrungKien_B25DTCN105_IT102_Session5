#include <stdio.h>

int main() {
    float hesoluong, luong, phucap, thuong;
    int ngaycong, chucvu;
    printf("Nhap he so luong: ");
    scanf("%f", &hesoluong);
    printf("Nhap so ngay cong: ");
    scanf("%d", &ngaycong);
    printf("Nhap chuc vu (1: Nhan vien, 2: To truong, 3: Quan ly): ");
    scanf("%d", &chucvu);
    if (chucvu == 1) {
	   phucap = 500000;
    }else if (chucvu == 2) {
       phucap = 1000000;
    }else if (chucvu == 3) {
	   phucap = 2000000;
	}if (ngaycong > 26) {
	thuong = (ngaycong - 26) * 200000;
    luong = ngaycong * 160000 * hesoluong + phucap + thuong;
    printf("Luong = %f VND", luong);
}
    return 0;
}

