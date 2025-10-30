#include<stdio.h>
int main(){
	int number,result=0,character_number;
	printf("Moi ban nhap so :");
	scanf("%d",&number);
	while(number!=0){
		character_number=number%10;
		result= result* + character_number;
		number=number/10;
		if(result=number){
			printf("Day la so doi xung");
			return 0;
		}
		
	}
return 0;
}
