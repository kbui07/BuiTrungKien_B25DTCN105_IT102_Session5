#include <stdio.h>

int main() {
	float a,tax;
	printf("Muc thu nhap (trieu dong) : ");
	scanf("%f",&a);
	if (a<=5) {
		tax=a*(5.0/100);
	}else if (a>5 && a<=10) {
		tax=a*(10.0/100);
	}else {
		tax=a*(15.0/100);
	}
	printf("Thue thu nhap phai dong:%f",tax);
	return 0;
}
