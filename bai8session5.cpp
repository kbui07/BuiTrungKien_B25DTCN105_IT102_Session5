#include <stdio.h>

int main() { 
    float t,m;
    printf("Nhap so m3 nuoc tieu thu: ");
    scanf("%f",&m);
    if (m<=10) {
    	t = 6000*m;
	}else if (m<=20) {
		t = 6000*10+7000*(m-10);
	}else if (m<=30) {
		t = 6000*10+7000*10+8500*(m-20);
	}else {
		t = 6000*10+7000*10+8500*10+10000*(m-30);
	} 
	printf("Tong tien %f",t);
	return 0;
}
