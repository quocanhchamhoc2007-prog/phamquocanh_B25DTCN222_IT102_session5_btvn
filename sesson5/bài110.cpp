#include <stdio.h>

int main(){
	
	float electricityUsage, electricityConsumption, additionFee, totalBill;
	int consumerType;

	float ADDITION_FEE_FAMILY = 0.05, ADDITION_FEE_BUSINESS = 0.1, ADDITION_FEE_PRODUCTION = 0.08;
	float PRICE_LEVEL_1 = 1500, PRICE_LEVEL_2 = 2000, PRICE_LEVEL_3 = 2500, PRICE_LEVEL_4 = 3000;
	//B2: Nhap du lieu
	printf("Nhap vao so dien tieu thu cua thang:");
	scanf("%f",&electricityUsage);
	printf("Nhap vao loai ho tieu dung:");
	scanf("%d",&consumerType);
	//B3: Tinh toan
	//-- Tinh tien dien tieu thu cua thang
	if(electricityUsage<=50){
		electricityConsumption = electricityUsage * PRICE_LEVEL_1;
	}else if(electricityUsage<=100){
		electricityConsumption = 50 * PRICE_LEVEL_1 + (electricityUsage - 50) * PRICE_LEVEL_2;
	} else if(electricityUsage<=200){
		electricityConsumption = 50 * PRICE_LEVEL_1 + 50 * PRICE_LEVEL_2 + (electricityUsage - 100) * PRICE_LEVEL_3;
	}else{
		electricityConsumption = 50 * PRICE_LEVEL_1 + 50 * PRICE_LEVEL_2 + 100 * PRICE_LEVEL_3 + (electricityUsage - 200) * PRICE_LEVEL_4;
	}
	//-- Tinh phu phi theo loai ho tieu thu
	switch(consumerType){
		case 1:
			additionFee = electricityConsumption * ADDITION_FEE_FAMILY;
			break;
		case 2:
			additionFee = electricityConsumption * ADDITION_FEE_BUSINESS;
			break;
		default:
			additionFee = electricityConsumption * ADDITION_FEE_PRODUCTION;
			break;
	}
	//-- Tinh tong tien thanh toan
	totalBill = electricityConsumption + additionFee;
	//B4: In ra ket qua
	printf("Tong tien thanh toan cua thang la: %.1f\n",totalBill);
}
