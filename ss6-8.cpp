#include<stdio.h>
int main () {
int a,b,uscln,bcnh,n;
	printf("nhap so nguyen duong bat ky a :");
	scanf ("%d",&a);
	printf("nhap so nguyen duong bat ky b :");
	scanf ("%d",&b); 
	
	n = a*b;
	
	if (a==0 || b==0 ) {
		uscln = (a+b);
	} else {
		while (a!=b) {
			if (a>b){
				a = a-b;
			} else {
				b = b-a;
			}
		}
		uscln = a;
	}
	bcnh = n/uscln; 
	printf("boi chung nho nhat %d",bcnh);
	return 0;
}
