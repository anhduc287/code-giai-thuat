#include <stdio.h>
#include <math.h>

int main(){
	int a , b;
	printf("a = ");
	scanf("%d",&a);
	if (a > 0 ){
		printf("a = %d la so duong",a);
	}
	else if(a==0){
		printf("a = %d k la so duong hay so am",a);
	}
	else{
		printf("a = %d la so am",a);
	}
}