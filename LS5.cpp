#include<stdio.h>
int main () {
	int a,b,product;
	for (a = 1; a<=9; a++) {
		printf("------------------------\n");
		for (b = 1; b<=10; b++) {
			product = a * b;
			printf("%d * %d = %d \n",a,b,product);
		}
		
	}
	return 0;
}
