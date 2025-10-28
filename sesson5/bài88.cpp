#include<stdio.h>
int main(){
	float metkhoi;
	float bac1 = 6;
	float bac2 = 7;
	float bac3 = 8.5;
	float bac4 = 10 ;
	float tongtien ;
	printf("nhap met khoi nuoc su dung :");
	scanf("%f",&metkhoi);
	if(metkhoi<10){
		tongtien = metkhoi * bac1 ;
	}else if (metkhoi<20){
		tongtien = 10 * bac1 + (metkhoi - 10 ) *bac2 ;
	}else if(metkhoi<30){
		tongtien = 10 *bac1 + 10 * bac2 +(metkhoi-20)*bac3 ;
	}else{
		tongtien = 10 *bac1 + 10 * bac2 + 10*bac3 + (metkhoi-30)*bac4;
		
	}
	printf("tong tien phai tra la :%1f",tongtien);
	return 0 ;

}



