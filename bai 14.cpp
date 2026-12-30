#include <stdio.h>

int main(){
	int year;
	printf("nhap 1 nam : ");
	scanf("%d",&year);
	if (year % 4 == 0 and year % 100 != 0 or year % 400 == 0 ){
		printf("nam %d la nam nhuan",year);
	}
	else{
		printf("nam %d la nam khong nhuan",year);		
	}	
}