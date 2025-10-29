#include<stdio.h>
int main () {
	int n,core=0;
	printf("nhap so nguyen duong : ");
	scanf("%d",&n);
	
	if(n>10 || n < 1) {
			printf("loi yeu cau nhap lai");
			return 0;
	}
	
	for(int i=1;i<=10;i++) {
		core = n * i;
		printf ("%d ", core);
		
		}
	
	
	return 0;
}
