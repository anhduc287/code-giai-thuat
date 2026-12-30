#include <stdio.h>

int main(){
	int a;
	printf("nhap so thang : ");
	scanf("%d",&a);
	
	switch (a) {
		case 1:
		case 3:
		case 5:
		case 7:
		case 8:
		case 10:
		case 12:
			printf("thang co 31 ngay");
			break;
		case 4:
		case 6:
		case 9:
		case 11:
			printf("thang co 30 ngay");
			break;	
		case 2:
			printf("thang co 28 hoac 29 ngay");
			break;
		default:
			printf("thang k hop le");
			break;
	}
	
	
	}	