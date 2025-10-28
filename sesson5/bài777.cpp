#include<stdio.h>
int main (){
	char input ;
	printf(" vui long nhap ki tu :");
	scanf("%c",&input);
	if(input>='a'&&input<='z'){
		input -= 32 ;
	}else if(input>='A'&&input<='Z'){
		input +=32;
	}else {
	}
	printf("so sau khi thay doi la :%c \n",input);
	return 0 ;
}
