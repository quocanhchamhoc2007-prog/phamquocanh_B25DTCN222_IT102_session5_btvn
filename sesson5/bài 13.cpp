#include<stdio.h>
int main(){
	float diemtb ;
	printf("vui long nhap diem tb :");
	scanf("%f",&diemtb);
	if (diemtb>=8.0){
		printf("hoc luc gioi  ");
	}else if(diemtb>=6.5){
		printf("hoc luc kha ");
	}else if(diemtb>=5.0){
		printf("hoc luc trung binh ");
	}else {
		printf("hoc luc yeu ");
	}
	return 0 ;
}
