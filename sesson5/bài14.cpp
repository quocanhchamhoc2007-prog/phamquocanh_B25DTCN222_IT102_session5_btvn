#include<stdio.h>
int main(){
	float thunhap , thue , thuephaidong ;
	printf("vui long nhap thu nhap :");
	scanf("%f",&thunhap);
	if(thunhap<5){
		thue = 0.05;
	}else if(thunhap<10){
		thue = 0.1 ;
	}else {
		thue = 0.15 ;
	}
	thuephaidong = thunhap*thue;
	printf("thu nhap :%f \n",thunhap);
	printf("thue la : %f \n ",thue);
	printf("thue phai dong là %.2f ",thuephaidong);
}
