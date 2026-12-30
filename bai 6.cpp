#include <stdio.h>
#include <math.h>

int main(){
	double a1 , b1 , c1 , a2 , b2 , c2;
	printf("pt 1 co dang : a1x + b1y =c1 \n");
	printf("a1 = ");
	scanf("%lf",&a1);
	printf("b1 = ");
	scanf("%lf",&b1);
	printf("c1 = ");
	scanf("%lf",&c1);
	printf("pt 2 co dang : a2x + b2y =c2 \n");
	printf("a2 = ");
	scanf("%lf",&a2);
	printf("b2 = ");
	scanf("%lf",&b2);
	printf("c2 = ");
	scanf("%lf",&c2);
	double D = a1*b2 - a2*b1;
	double Dx = c1*b2 - c2*b1;
	double Dy = a1*c2 - a2*c1;
	if (D != 0){
		double x = Dx/D;
		double y = Dy/D;
		printf("nghiem cua pt: \n");
		printf("x = %.2f \n",x);
		printf("y = %.2f \n",y);
	}
	else if(D==0 && Dx==0 && Dy==0){
		printf("phuong trinh vo so nghiem\n");
	}
	else{
		printf("phuong trinh vo nghiem\n");
	}
}