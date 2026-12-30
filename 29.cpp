#include <stdio.h>
#include <math.h>

//  29. Solve quadratic equation:
//    ax² + bx + c = 0


struct gpt{
	double a,b,c;
	double x1 , x2 , x ;
};

void nhap(gpt *p){
	printf("nhap a : ");
	scanf("%lf",&p->a);
	printf("nhap b : ");
	scanf("%lf",&p->b);
	printf("nhap c : ");
	scanf("%lf",&p->c);
}

void tinh(gpt p ){
	double dental = p.b*p.b - 4*p.a*p.c;
	if (p.a == 0){	
		if (p.b == 0 && p.c == 0) printf ("pt vo so nghiem");
		else if (p.b == 0 && p.c != 0) printf("pt vo nghiem");
		else {
			p.x = -p.c / p.b ;
			printf("pt co nghiem x = %.2lf",p.x);
		}
	}
	else {
	if (dental > 0){
		p.x1 = (- p.b - sqrt(dental))/2*p.a;
		p.x2 = (- p.b + sqrt(dental))/2*p.a;
		printf("pt co 2 nghiem : x 1 =  %.2lf , x2 = %.2lf",p.x1 , p.x2);
	}
	else if (dental < 0) printf ("pt vo nghiem");
	else {
		p.x = - (p.b) / 2 * p.a;
		printf("pt co nghiem duy nhat ",p.x);
	}
	}
}

int main(){
	gpt a;
	nhap(&a);
	tinh(a);
}