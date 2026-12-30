#include <stdio.h>
#include <math.h>

// giai bpt ax + b > 0 => ax > -b 
// a>0 => x > -b/a
// a< 0 => x < -b/a

void nhap(double &a, double &b){
	printf("nhap 1 so a : ");
	scanf("%lf",&a);
	printf("nhap 1 so b : ");
	scanf("%lf",&b);
	}

void bpt(double a, double b){
	if (a > 0)	printf("nghiem cua phuong trinh la x > %.2f \n",-b/a);
	else if ( a < 0) printf("nghiem cua phuong trinh la x < %.2f \n",-b/a);
	else if ( a == 0 and b <= 0) printf("vo nghiem ");
	else printf("nghiem cua phuong trinh la voi moi x thuoc R \n");
}


int main(){
		double a,b;
		char c;
	do{
		nhap(a,b);
		bpt(a,b);
		printf("ban co muon nhap phuong trinh tiep theo? y[yes] n[no] \n");
		scanf("%s",&c);
	} while (c == 'y');
	return 0;
}