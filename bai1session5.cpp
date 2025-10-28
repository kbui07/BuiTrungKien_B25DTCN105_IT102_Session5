#include <stdio.h>

int main() {
	int a,b;
	printf("Nhap hai so a va b :");
	scanf("%d %d",&a, &b);
	if (a>b) {
		printf("So lon hon la:%d",a);	
	}else if (a<b) {
	    printf("So lon hon la:%d",b);
    }else {
    	printf("Hai so bang nhau");
	}
	return 0;
}
