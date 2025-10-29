#include<stdio.h>
int main() {
	int a,b,step,min;
	printf("Nhap 2 so nguyen bat ky: ");
	scanf("%d %d", &a,&b);
	if (a > b) {
		step = a;
	}
	else {
		step = b;
	}
	for ( int i = step; i<= a*b; i+=step) {
		if (i % a == 0 && i % b == 0) {
			min = i;
		}
	}
	printf("%d", min);
	return 0;
}
