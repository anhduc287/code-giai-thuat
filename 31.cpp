#include <stdio.h>
#include <math.h>

struct tamgiac{
	double a , b , c;
	double dientich , chuvi ;
};


void nhap(tamgiac *tg){
	printf("nhap 3 canh tam giac : \n");
	printf("nhap canh a = ");
	scanf("%lf",&tg->a);
	printf("nhap canh b = ");
	scanf("%lf",&tg->b);
	printf("nhap canh c = ");
	scanf("%lf",&tg->c);
}

double tinh(tamgiac tg ){
	if (tg.a <= 0 || tg.b <= 0 || tg.c <= 0){
		printf("tam giac k ton tai");
	}
	else{
		if (tg.a + tg.b > tg.c ){
			tg.chuvi = tg.a + tg.b + tg.c;
			tg.dientich = sqrt(tg.chuvi * (tg.chuvi - tg.a) * (tg.chuvi - tg.b) * (tg.chuvi - tg.c) );
			printf("chu vi hinh tam giac la %.2lf va dien tich la %.2lf ",tg.chuvi ,tg.dientich );
		}
		else if (tg.a < tg.b + tg.c ){
			tg.chuvi = tg.a + tg.b + tg.c;
			tg.dientich = sqrt(tg.chuvi * (tg.chuvi - tg.a) * (tg.chuvi - tg.b) * (tg.chuvi - tg.c) );
			printf("chu vi hinh tam giac la %.2lf va dien tich la %.2lf ",tg.chuvi ,tg.dientich );
		}
		else if (tg.a  + tg.c > tg.b){
			tg.chuvi = tg.a + tg.b + tg.c;
			tg.dientich = sqrt(tg.chuvi * (tg.chuvi - tg.a) * (tg.chuvi - tg.b) * (tg.chuvi - tg.c) );
			printf("chu vi hinh tam giac la %.2lf va dien tich la %.2lf ",tg.chuvi ,tg.dientich );
		}
		else printf("tam giac k ton tai");
	}

	// duccccccc
}
int main(){
	tamgiac m;
	nhap(&m);
	tinh(m);
	
	
}
