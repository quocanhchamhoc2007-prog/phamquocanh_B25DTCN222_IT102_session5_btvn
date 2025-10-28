#include<stdio.h>
#include<math.h>
int main(){
	float a ;
	float b ;
	float x ;
	printf("vui long nhap  a :");
	scanf("%f",&a);
	printf("vui long nhap b :");
	scanf("%f",&b);
	if(a==0&&b==0){
		printf("phuong trinh co vo so nghiem ");
	}else if (a==0&&b!=0){
		printf("phuong trinh vo nghiem ");
	}else {
		 x = -b/a ;
		printf("phuong trinh co nghiem duy nhat %f \n ",x);
	}
	
		return 0 ;
		
}
