#include<stdio.h>
int main (){
	float a;
	float b ;
	char toantu ;
	float ketqua ;
	printf("nhap vao a :");
	scanf(" %f", &a);
	printf("nhap vao b :");
	scanf("%f", &b);
	printf("nhap vao mot toan tu :");
	scanf(" %c", &toantu);
	switch(toantu){
		case'+':
			ketqua = a+b ;
			printf("ket qua la :%f \n ",ketqua);
			break ;
		case '-':
			ketqua = a - b ;
			printf("ket qua la :%f \n ",ketqua);
			break ;
		case '*':
			ketqua = a * b ;
			printf("ket qua la :%f \n ",ketqua);
			break ;
	
			if(b==0){
				printf("loi khong the chia cho 0 ");
			}
		case '/':
			
				ketqua = a/b ;
				printf("ket qua là :%f \n ",ketqua);
				break ;
			
		default :
		
			printf("loi cu phap ");
		}
			return 0 ;
			
	}
			
		
