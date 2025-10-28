#include<stdio.h>
int main(){
	int age ;
	float giave = 20000;
	float giave1 , thanhtoan ;
	printf("vui long nhap tuoi :");
	scanf("%d",&age);
	if(age<1){
		printf("loi cu phap ");
		
	}if(age<6){
		giave1 = 0 ;
	}else if(age<=18){
		giave1 = 0.5 ;
	}else if (age<=60){
		giave = 1 ;
	}else {
		giave = 0.7 ;
	}
	thanhtoan = giave * giave1 ;
	
	printf("tuoi :%d \n",age);
	printf("thanh toan : %.0f",thanhtoan);
	return 0 ;
}
