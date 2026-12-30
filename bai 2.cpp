#include <stdio.h>
#include <math.h>

int main(){
	double a , b;
	printf("a = ");
	scanf("%lf",&a);
	printf("b = ");
	scanf("%lf",&b);
	if (a==b){
		printf("2 so bang nhau: a = b = %.1f \n", a);
	}
	else{
		printf("2 so khac nhau: a = %.1f =! b = %.1f\n",a ,b);
	}
}