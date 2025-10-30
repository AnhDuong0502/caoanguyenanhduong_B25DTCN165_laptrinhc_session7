#include<stdio.h>
int main(){ 
int m,n;
	printf("Moi ban nhap chieu dai va chieu rong");
	scanf("%d %d",&m,&n);
	for(int i=0;i<m;i++){
		for(int j=0;j<m;j++){
			printf(" * ");
		}
	printf("\n");
	}
}
