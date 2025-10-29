#include<stdio.h>
int main () {
	int a,b,c,n;
	printf("Nhap 3 so nguyen: ");
	scanf("%d %d %d", &a,&b,&c);
	do {
	
	printf("===MENU===\n");
	printf("1.Tinh tong 3 so\n");
	printf("2.Tinh trung binh cong\n");
	printf("3.Tim gia tri nho nhat\n");
	printf("4.Tim gia tri lon nhat\n");
	printf("5.Thoat\n");
	printf("Chon chuc nang: ");
	scanf("%d",&n);
	
	switch (n) {
		case 1:
			printf("Tong 3 so la: %d\n", a+b+c);
			break;
		case 2:{
			float sum = a+b+c;
			printf("Trung binh cong 3 so la: %.2f\n",sum/3 );
			break; 
			}
		case 3:
			if (a<=c && a<=b) {
				printf("So nho nhat la: %d\n", a);
			}
			else if (b<=a && b<=c) {
				printf("So nho nhat la: %d\n", b);
			}
			else {
				printf("So nho nhat la: %d\n", c);
			}
			break;
		case 4:
			if (a>=c && a>=b) {
				printf("So lon nhat la: %d\n", a);
			}
			else if (b>=a && b>=c) {
				printf("So lon nhat la: %d\n", b);
			}
			else {
				printf("So lon nhat la: %d\n", c);
			}
			break;
		case 5:
			printf("Tam biet");
			break;
		default:
			printf("Loi - Chon lai");
			break;
	}
	
	} while(n != 5);
	
	
	return 0;
}
