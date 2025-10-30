#include<stdio.h>
int main(){
	int number,x,character_number,count=0;
	printf("Moi ban nhap vao so nguyen n va chu so x");
	scanf(" %d %d",&number,&x );
	while(number!=0){
		character_number=number%10;
		number=number/10;
		if(character_number==x){
			count++;
			
			
		}
	}
	printf(" so chu so x trong n la %d\n",count);
}
