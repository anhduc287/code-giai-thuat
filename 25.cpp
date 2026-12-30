#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct hoadon{
	char ten[100];
	int thangtruoc;
	int thangnay;
	int sotienphaitra;
	int sodien;
};

void nhap(hoadon &hd){
	printf("nhap ten chu ho : ");
	getchar();
	fgets(hd.ten , sizeof(hd.ten), stdin);
	hd.ten[strcspn(hd.ten, "\n")] = '\0' ;
	printf("nhap so dien thang truoc : ");
	scanf("%d",&hd.thangtruoc);
	printf("nhap so dien thang nay : ");
	scanf("%d",&hd.thangnay);
	
	hd.sodien = hd.thangnay - hd.thangtruoc;

}	

int tinhtien(hoadon hd){
	
	if      (hd.sodien <= 100) 						 hd.sotienphaitra = hd.sodien * 550 ;
	else if (hd.sodien <= 150 && hd.sodien > 100)	 hd.sotienphaitra = 100*550 + (hd.sodien - 100)* 900 ;
	else if (hd.sodien <= 200 && hd.sodien > 150)	 hd.sotienphaitra = 100*550 + 50 * 900 +  (hd.sodien - 150) * 1210;
	else if (hd.sodien <= 250 && hd.sodien > 200)	 hd.sotienphaitra = 100*550 + 50 * 900 + 50 * 1210 + (hd.sodien - 200) * 1340;
	else if (hd.sodien <= 300 && hd.sodien > 250)	 hd.sotienphaitra = 100*550 + 50 * 900 + 50 * 1210 +  50 * 1340 + (hd.sodien - 250) * 1500;
	else    										 hd.sotienphaitra = 100*550 + 50 * 900 + 50 * 1210 +  50 * 1340 + 50 * 1500 + (hd.sodien - 300) * 2000;
		return hd.sotienphaitra;
}

void in(hoadon hd){
	printf("chu ho : %-20s | so dien thang truoc : %-4d | so dien thang nay : %-4d | so tien phai tra la : %d \n", hd.ten,hd.thangtruoc,hd.thangnay,hd.sotienphaitra);
	
}

int main(){
	
	int n;
	int dem1 = 0 , dem2 = 0 , dem3 = 0;
	
	do{
	printf("nhap so chu ho : ");
	scanf("%d",&n);	
	}while ( n < 0 || n > 100);
	if (n==0) printf("k co chu ho nao!");
	
	hoadon a[100];
	
	printf("\n");
	
	for (int i = 0 ; i < n ; i++){
	do {
		printf("nhap chu ho thu %d \n",i+1);
		nhap(a[i]);
		a[i].sotienphaitra = tinhtien(a[i]);
		if  (a[i].thangtruoc < 0 || a[i].thangnay < 0 || a[i].thangnay  < a[i].thangtruoc) printf("nhap sai so lieu vui long nhap lai !!! \n");
	}while (a[i].thangtruoc < 0 || a[i].thangnay < 0 || a[i].thangnay  < a[i].thangtruoc);
		in(a[i]);
	}
	
	printf("\n");
	
	for (int i = 0 ; i < n ; i++){
		if (a[i].sodien <= 100){
			dem1++;
		}
	}
	if ( dem1>0){
	printf(" ---------- cho ho co so dien tu 0-100 co %d ----------\n",dem1);
	for (int i = 0 ; i < n ; i++){
		if (a[i].sodien <= 100){
			in(a[i]);
		}
	}
	}

	printf("\n");
	
	for (int i = 0 ; i < n ; i++){
		if ( 100 < a[i].sodien && a[i].sodien <= 300){
			dem2++;
		}
	}
	if ( dem2>0){
			printf(" ---------- cho ho co so dien tu 101-300 co %d ----------\n",dem2);
	for (int i = 0 ; i < n ; i++){
		if ( 100 < a[i].sodien && a[i].sodien <= 300){
			in(a[i]);
			}
		}	
	}
	
	printf("\n");
	
		for (int i = 0 ; i < n ; i++){
		if ( 300 < a[i].sodien){
			dem3++;
		}
	}
	if ( dem3>0){
		printf(" ---------- chu ho co so dien tu 300 tro len co %d ----------\n",dem3);		
	for (int i = 0 ; i < n ; i++){
		if ( 300 < a[i].sodien){
			in(a[i]);
			}
		}
	}
}