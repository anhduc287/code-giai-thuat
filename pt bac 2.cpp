#include <stdio.h>
#include <math.h>

int main(){
	double a,b,c;
	printf("---giai phuong trinh bac 2---\n");
	printf("a = ");
	scanf("%lf",&a);
	printf("b = ");
	scanf("%lf",&b);
	printf("c = ");
	scanf("%lf",&c);
	
	double dt = b*b - 4*a*c;
	if (a==0){
		if(b==0){
			if (c==0){
				printf("pt vo so nghiem \n");
			
			}
			else{
				printf("pt vo nghiem \n");
		}
			}
		else {
			double nghiem = -c/b;
			printf("pt co nghiem: %.1f \n",nghiem);
		}
	}
	else{
		if (dt<0){
			printf("pt vo nghiem");
		}
		else if (dt == 0){
			double x = -b/(2*a);
			printf("phuong trinh co nghiem duy nhat: x = %.1f",x);
		}
		else{
			double can = sqrt(dt);
			double x1 = (-b-can)/(2*a);
			double x2 = (-b+can)/(2*a);
			printf("pt co nghiem x1 = %.1f \n",x1);
			printf("pt co nghiem x2 = %.1f \n",x2);
		}
	}
}
