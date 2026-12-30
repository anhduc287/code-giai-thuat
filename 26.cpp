#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct chuvihcn{
	double dai , rong , chuvi;
};

void nhap(chuvihcn &cv){
	do{
		printf("nhap chieu dai : ");
		scanf("%lf",&cv.dai);
		printf("nhap chieu rong : ");
		scanf("%lf",&cv.rong);
		if (cv.dai*cv.rong<0) printf("nhap sai kich thuoc vui long nhap lai!!!!!\n");
	}while(cv.dai*cv.rong<0);
	
}

double tinhchuvi(chuvihcn cv){
	cv.chuvi = (cv.dai + cv.rong)*2;
	return cv.chuvi;
}

void in(chuvihcn cv){
	printf("chu vi hinh chu nhat co chieu dai %.2lf va chieu rong %.2lf la %.2lf \n",cv.dai ,cv.rong ,cv.chuvi);
}

int main(){
	
	int n;
	double max = 0 ,min = 0;
	do{
		printf("nhap so luong hinh chu nhat : ");
		scanf("%d",&n);
		if(n<0) printf("so luong hcn < 0 vui long nhap lai \n");
		if(n==0) printf("k co hinh chu nhat nao \n");
	}while(n<0);
	
	chuvihcn a[100];
	
	for (int i = 0 ; i < n ; i++){
		printf("nhap hcn thu %d \n",i+1);
		nhap(a[i]);
		a[i].chuvi = tinhchuvi(a[i]);
		in(a[i]);
	}
	
		max = a[0].chuvi;
	for (int i = 0 ; i < n ; i++){
		a[i].chuvi = tinhchuvi(a[i]);
		if  (a[i].chuvi > max ) {
				max = (a[i]).chuvi;
		}		
	}
	
		printf("chu vi lon nhat la : %.2lf\n",max);
	
		min = a[0].chuvi;
	for (int i = 0 ; i < n ; i++){
		a[i].chuvi = tinhchuvi(a[i]);
		if  (a[i].chuvi < min ) {
				min = (a[i]).chuvi;
		}		
	}
	
		printf("chu vi nho nhat la : %.2lf\n",min);
	for (int i = 0 ; i < n ; i++){
		for (int j = 0 ; j < n - i -1 ;j++){
			if ( a[j].chuvi > a[j + 1].chuvi){
				chuvihcn tmp = a[j];
				a[j] = a[j + 1];
				a[j + 1] = tmp;	
				}
			}
		}
		printf("thu tu tu nho den lon cua chu vi la : ");
	for (int i = 0 ; i < n ; i++){
		printf("%.2lf ",tinhchuvi(a[i]));
			
		}
	}
