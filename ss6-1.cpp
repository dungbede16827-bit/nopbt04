#include <stdio.h>
int main () {
	int n, sum=0;
	printf("moi nguoi dung nhap vao so nguyen duong");
	scanf("%d",&n);
	for(int i =0;i<=n;i++) {
		sum +=  i ;
		
	}
	printf("Tong la %d ",sum);
	
	
	return 0;
}
