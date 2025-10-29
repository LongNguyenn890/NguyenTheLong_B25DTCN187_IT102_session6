#include<stdio.h>
int main() {
	int n,product;
	printf("Nhap mot so nguyen duong tu 1 den 10: ");
	scanf("%d", &n);
	while (n<1 || n>10) {
		printf("Moi ban nhap lai: ");
		scanf("%d", &n);
	}
		for (int i=1; i<=10; i++) {
		product = n * i;
		printf("%d * %d = %d \n", n,i,product);
		}
	
	
	return 0;
}
