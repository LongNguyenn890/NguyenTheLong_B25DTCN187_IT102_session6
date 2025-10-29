#include<stdio.h>
int main () {
	int a,b;
	printf("Nhap 2 so nguyen bat ky: ");
	scanf("%d %d", &a, &b);
	int max = 1;
	for (int i = 1; i<=a && i<=b; i++) {
		if (a%i==0 && b%i==0) {
			max = i;
		}
	}
	printf("Uoc chung lon nhat la: %d",max);
	return 0;
}
