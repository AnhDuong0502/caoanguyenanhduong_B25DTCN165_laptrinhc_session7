#include<stdio.h>
#include<math.h>
int main(){
	int number,character_number,count=0,result=0,number_01,number_02;

	printf("Moi ban nhap so nguyen n :");
	scanf("%d",&number);
	number_01= number;
	number_02=number;
	while(number!=0){
		character_number=number%10;
		count++;
		number=number/10;
	}
	while(number_01!=0){
	
	    character_number=number_01%10;
	    result=result+pow(character_number,count);
	    number_01=number_01/10;
	   
}
if(number_02==result){
	printf("Day la so amtrong");
}else{
	printf("Day ko phai so amstrong");
}






return 0;
}
