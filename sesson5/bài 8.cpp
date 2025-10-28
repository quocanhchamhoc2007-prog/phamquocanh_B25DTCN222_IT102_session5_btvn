#include<stdio.h>
int main(){
	float metkhoi;
	float tongbill , thanhtien
	float PRICE_LEVEL_1 = 6, PRICE_LEVEL_2 = 7, PRICE_LEVEL_3 = 85, PRICE_LEVEL_4 = 10;
	printf("vui long nhap so met khoi nuoc :");
	scanf("%f",&metkhoi);
	if (metkhoi < 10 ){
		thanhtien = metkhoi *price_lv1 ;
	}else if (metkhoi < 20){
		thanhtien = 10 * price_lv1 + (metkhoi - 10 )*price_lv2 ;
	}else if (metkhoi <30 ){
		thanhtien =  10 * price_lv1 + 9 *price_lv2 +(metkhoi - 19 )*price_lv3 ;
	}else {
		thanhtien = 10 * price_lv1 + 9 *price_lv2 +9*price_lv3 + (metkhoi-28)*price_lv4;
	}
	tongbill = thanh tien ;
	printf("tong tien phai tra là : %.1f",tongbill);
	return 0 ;
}
