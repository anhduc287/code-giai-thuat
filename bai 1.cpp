#include <stdio.h>
#include <math.h>

int main(){
	double a , b;
	printf("a = ");
	scanf("%lf",&a);
	printf("b = ");
	scanf("%lf",&b);
	double tong = a + b;
	double hieu = a - b;
	double tich = a * b;
	
	printf("tong : %.1f\n",tong);
	printf("hieu : %.1f\n",hieu);
	printf("tich : %.1f\n",tich);
	if (b == 0){
		printf("k co ket qua");
	}
	else{
		double chia = a / b;
		printf("tich : %.1f\n",chia);
	}
}