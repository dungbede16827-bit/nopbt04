#include<stdio.h>
int main () {
	int a,b;
	int select;
	float answer;
	do {

	printf("nhap vao so a :");
	scanf ("%d",&a);
	printf("nhap vao so b :");
	scanf ("%d",&b);
	
	printf ("menu \n");
	printf (" 1.Tong 2 so \n ");
	printf ("2.hieu 2 so \n");
	printf ("3.tich 2 so \n");
	printf ("4.thuong 2 so \n");
	printf ("nhap vao so : \n");
	scanf ("%d",&select);
	
		
	switch (select) {
		case 1:
			answer = a + b;
			printf ("ket qua la : %d + %d = %.2f\n",a,b,answer);
			break;
		case 2:
			answer = a - b;
			printf ("ket qua la : %d - %d = %.2f\n",a,b,answer);
			break;
		case 3:
			answer = a * b;
			printf ("ket qua la : %d x %d = %.2f\n",a,b,answer);
			break;
		case 4:
			if (b==0) {
				printf ("loi khong the thuc hien\n");
				
			}else  {
			answer = (float) a / b;
			printf ("ket qua la : %d / %d = %.2f\n",a,b,answer);
			}
		 case 5:
               printf("Thoat chuong trinh.\n");
                break;
            default:
                printf("Lua chon khong hop le.\n");
        }
			} 	while (select !=5);
	
	
	
	return 0;
}
