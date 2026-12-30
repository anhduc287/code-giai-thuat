#include <stdio.h>
#include <math.h>


//30. Solve biquadratic equation:
//ax⁴ + bx² + c = 0


struct gpt{
	double a,b,c;
	double x1 , x2 , x ,t, t1 , t2 ;
};

void nhap(gpt *p){
	printf("giai pt : ax^4 + bx^2 + c = 0 \n");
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
			p.t1 = -p.c / p.b ;
			if (p.t1 > 0) {
				p.x1 = sqrt(p.t1);
				printf("nghiem cua pt la : x1 = %.2lf va x2 = -%.2lf ",p.x1 , p.x1);
			}
			else if (p.t1 == 0) printf("nghiem pt la : x = 0");
			else  printf("pt vo nghiem");
		}
	}
	else {
	if (dental > 0){
		p.t1 = (- p.b - sqrt(dental))/(2*p.a);
		p.t2 = (- p.b + sqrt(dental))/(2*p.a);
		if (p.t1 < 0 && p.t2 < 0) printf("pt vo nghiem");
		else{
			if (p.t1 > 0 && p.t2 < 0){
				p.x1 = sqrt(p.t1);
				printf("nghiem cua pt la x1 = %.2lf , x2 = -%.2lf",p.x1 , p.x1);
			}
			else if (p.t1 < 0 && p.t2 > 0){
				p.x2 = sqrt(p.t2);
				printf("nghiem cua pt la x1 = %.2lf , x2 = -%.2lf",p.x2 , p.x2);
			}
			else if (p.t1 == 0 && p.t2 == 0 || p.t1 == 0 && p.t2 < 0 || p.t1 < 0 && p.t2 == 0) printf("nghiem cua pt la x = 0");
			else if (p.t1 == 0 && p.t2 > 0) {
				p.x2 = sqrt(p.t2);
				printf("nghiem cua pt la x1 = %.2lf , x2 = -%.2lf , x3 = 0",p.x2 , p.x2);
			}
			else if (p.t1 > 0 && p.t2 == 0) {
				p.x1 = sqrt(p.t1);
				printf("nghiem cua pt la x1 = %.2lf , x2 = -%.2lf , x3 = 0",p.x1 , p.x1);
			}
			else{
			p.x1 = sqrt(p.t1);
			p.x2 = sqrt(p.t2);
		printf("pt co 4 nghiem : x 1 =  %.2lf , x2 = -%.2lf , x 3 =  %.2lf , x4 = -%.2lf",p.x1 , p.x1 , p.x2 , p.x2);
			}	
		}
	}
	else if (dental < 0) printf ("pt vo nghiem");
	else {
		p.t = - (p.b) / (2 * p.a);
		if ( p.t > 0 ) {
			p.x = sqrt(p.t);
			printf("pt co 2 nghiem x1 = %.2lf , x2 = -%.2lf ",p.x , p.x);
		}
		else if (p.t == 0 ) printf("nghiem cua pt x = 0");
		else printf("pt vo nghiem");
	}
	}
}

int main(){
	gpt a;
	nhap(&a);
	tinh(a);
}