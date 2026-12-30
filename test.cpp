#include <stdio.h>
#include <math.h>

int main(){
	printf("tinh dien tich tam giac\n");
	double a;
		printf("canh 1 : ");
		scanf("%lf",&a);
	double b;
		printf("canh 2 : ");
		scanf("%lf",&b);
	double c;
		printf("canh 3 : ");
		scanf("%lf",&c);
	double p = (a+b+c)/2 ;
	if (a+b>c and a+c>b and b+c>a and c>0 and b>0 and c>0){
		double s = sqrt(p*(p-a)*(p-b)*(p-c));
		printf("dien tich tam giac la : %.1f \n",s);
	}
	else {
		printf("tam giac khong ton tai! \n");
	}
}