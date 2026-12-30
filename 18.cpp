#include <stdio.h>
#include <math.h>

unsigned int a(unsigned int x){
	int du = 0;
	while (x != 0) {
		du = du + x % 10;
		x = x / 10;
	}
	return du;
}
int main(){
	int x[10];
	int vitri = 0 , max = 0 , so = 0;
	for (int i = 0 ; i < 10 ; i++){
		printf("nhap so thu %d : ",i+1);
		scanf("%d",&x[i]);
	}
	for (int i = 0 ; i < 10 ; i++){
		int tong = a(x[i]);
		if ( tong > max){
			max = tong;
			vitri = i;
			so = x[i];
		}
	}
	printf("chu so %d co  tong cac chu so lon nhat la %d , o vi tri %d" ,so ,max , vitri+1);
}