#include <stdio.h>
#include <math.h>

struct tamgiac{
	double a , b , c;
	double dientich , chuvi, nuachuvi ;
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

void tinh(tamgiac tg ){

	if (tg.a <= 0 || tg.b <= 0 || tg.c <= 0){
		printf("tam giac k ton tai");
	}
	else if (tg.a == tg.b && tg.b == tg.c){
		tg.chuvi = tg.a + tg.b + tg.c;
		tg.dientich = a*sqrt(3)/4;
		printf("chu vi hinh tam giac la %.2lf va dien tich la %.2lf ",tg.chuvi ,tg.dientich );
	}
	else if (tg.a*tg.a + tg.b*tg.b == tg.c*tg.c && tg.a == tg.b){
		tg.chuvi = tg.a + tg.b + tg.c;
		tg.dientich = tg.a *tg.a/2;
		printf("chu vi hinh tam giac la %.2lf va dien tich la %.2lf ",tg.chuvi ,tg.dientich );
	}
	else if (tg.a*tg.a == tg.b*tg.b + tg.c*tg.c && tg.b == tg.c){
		tg.chuvi = tg.a + tg.b + tg.c;
		tg.dientich = tg.b *tg.b/2;
		printf("chu vi hinh tam giac la %.2lf va dien tich la %.2lf ",tg.chuvi ,tg.dientich );
	}
	else if (tg.a*tg.a + tg.c*tg.c == tg.b*tg.b && tg.a == tg.c){
		tg.chuvi = tg.a + tg.b + tg.c;
		tg.dientich = tg.a *tg.a/2;
		printf("chu vi hinh tam giac la %.2lf va dien tich la %.2lf ",tg.chuvi ,tg.dientich );
	}
	else if (tg.a*tg.a + tg.b*tg.b == tg.c*tg.c){
		tg.chuvi = tg.a + tg.b + tg.c;
		tg.dientich = tg.a *tg.b/2;
		printf("chu vi hinh tam giac la %.2lf va dien tich la %.2lf ",tg.chuvi ,tg.dientich );
	}
	else if (tg.a*tg.a == tg.b*tg.b + tg.c*tg.c){
		tg.chuvi = tg.a + tg.b + tg.c;
		tg.dientich = tg.b *tg.b/2;
		printf("chu vi hinh tam giac la %.2lf va dien tich la %.2lf ",tg.chuvi ,tg.dientich );
	}
	else if (tg.a*tg.a + tg.c*tg.c == tg.b*tg.b ){
		tg.chuvi = tg.a + tg.b + tg.c;
		tg.dientich = tg.c*tg.a/2;
		printf("chu vi hinh tam giac la %.2lf va dien tich la %.2lf ",tg.chuvi ,tg.dientich );
	}
	else if (tg.a == tg.c){
		
	}
	else{
		if (tg.a + tg.b > tg.c && tg.a  + tg.c > tg.b && tg.a < tg.b + tg.c ){
			tg.chuvi = tg.a + tg.b + tg.c;
			tg.nuachuvi = (tg.a + tg.b + tg.c)/2 ;
			tg.dientich = sqrt(tg.nuachuvi * (tg.nuachuvi - tg.a) * (tg.nuachuvi - tg.b) * (tg.nuachuvi - tg.c) );
			printf("chu vi hinh tam giac la %.2lf va dien tich la %.2lf ",tg.chuvi ,tg.dientich );
		}
		else printf("tam giac k ton tai");
	}

}
int main(){
	tamgiac m;
	nhap(&m);
	tinh(m);
	
	
}
