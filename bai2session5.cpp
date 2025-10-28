#include <stdio.h>

int main() {
	float a,b,x;
	printf("Nhap a va b: ");
	scanf("%f %f",&a, &b);
	if (a==0 && b==0) {
		printf("Phuong trinh co vo so nghiem");
	}else if (a==0 && b!=0) {
		printf("Phuong trinh vo nghiem");
	}else {
		x = -b/a;
		printf("Phuong trinh co nghiem:x=%f",x);
	}
	return 0;
}
