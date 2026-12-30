	#include <stdio.h>
#include <stdlib.h>

struct structphanso {
	int ts;
	int ms;
	
};
typedef struct structphanso phanso;


void nhap(phanso &ps){
	printf("nhap tu so : ");
	scanf("%d",&ps.ts);
	do{
	printf("nhap mau so : ");
	scanf("%d",&ps.ms);
	}while (ps.ms == 0);
	if (ps.ms < 0){
		ps.ts *= -1;
		ps.ms *= -1;
	}
}

int rutgon(int a, int b){
		 a = abs(a);
		b = abs(b);
	while(b != 0){
		int du = a % b;
		a = b;
		b = du;
	}
	return a;
}

void rutgon(phanso &ps){
	int x = rutgon(ps.ts , ps.ms);
	if (x != 0){
		ps.ts /= x;
		ps.ms /= x;
	}
}


phanso tong(phanso ps1  , phanso ps2){
	phanso kq;
	kq.ts = ps1.ts * ps2.ms + ps2.ts * ps1.ms;
	kq.ms = ps1.ms * ps2.ms;
	rutgon(kq);
	return kq;
}

void in(phanso ps){
	printf(" %d/%d ",ps.ts ,ps.ms);
}


int main(){
	phanso a,b,c;
		printf("phan so thu 1 \n");
	nhap(a);
		printf("phan so thu 2 \n");
	nhap(b);
	rutgon(a);
	rutgon(b);
	printf("tong phan so la : \n");
	in(a);	printf(" + ");	in(b);	printf(" = ");	in(tong(a,b));
}