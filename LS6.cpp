#include<stdio.h>
int main () {
	float a,b;
	int choose;
	printf("Nhap 2 so bat ki: ");
	scanf("%f %f",&a,&b);
	do {
	
	printf("1.Tong 2 so. \n");
	printf("2.Hieu 2 so. \n");
	printf("3.Tich 2 so. \n");
	printf("4.Thuong 2 so. \n");
	printf("5.Thoat \n");
	printf("Lua chon cua ban: ");
	scanf("%d",&choose);

	
	switch (choose) {
		case 1:
			printf("Tong = %.2f\n",a+b);
			break;
		case 2:
			printf("Hieu = %.2f\n",a-b);
			break;
		case 3:
			printf("Tich = %.2f\n",a*b);
			break;
		case 4:
			if (b == 0) {
				printf("Khong the chia cho 0\n");
			}
			else {
				printf("Thuong = %.2f\n",a/b);
			}
			
			break;
		case 5:
			printf("Tam biet \n");
			break;
		default:
			printf("Vui long nhap lai");
			
			break;
	
	}
	} while (choose != 5);
	return 0;
}
