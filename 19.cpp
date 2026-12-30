#include <stdio.h>
#include <math.h>

unsigned long long gt(unsigned long long x){
	unsigned long long a = 1;
	for (int i = 1; i <= x ; i++){
		a = a*i;
	}
	return a;
}

int main(){
	long long x;
	unsigned long long tinh = 0;
	printf("nhap 1 chu so x de tinh giai thua! : ");
	scanf("%llu",&x);
	if (x >= 0 ){
		tinh = gt(x);
		printf("giai thua cua %llu! = %llu",x , tinh);
	}
	else if ( x > 20 ) printf("so qua lon k tinh dc =( ");
	else printf("nhap sai r =( ");
}