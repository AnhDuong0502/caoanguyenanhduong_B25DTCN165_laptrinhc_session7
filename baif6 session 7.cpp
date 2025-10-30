#include<stdio.h>
int main(){
	int number,result=0,character_number;
	printf("Moi ban nhap so nguyen n");
	scanf("%d",&number);
	while(number!=0){
		character_number=number%10;
		result=result*10+character_number;
		number=number/10;
		
		
	}
	printf("So nghich dao la %d",result);
}
