#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct hinhchunhat{
	int dai , rong , dientich;
};

void nhap(hinhchunhat &hcn){
	
	do{
	printf("nhap chieu dai : ");
	scanf("%d",&hcn.dai);
	printf("nhap chieu rong : ");
	scanf("%d",&hcn.rong);
		if (hcn.dai < 0 || hcn.rong < 0) printf("hinh chu nhat k ton tai vui long nhap lai !!!!!\n");
	} while(hcn.dai < 0 || hcn.rong < 0);
	hcn.dientich = hcn.dai * hcn.rong;
	
}

//void in(hinhchunhat hcn)

int main(){
	int x , n;
	int dem = 0;
	do{
	printf("so luong n hinh chu nhat : ");
	scanf("%d",&n);
	printf("nhap dien tich x de so sanh : ");
	scanf("%d",&x);
		if (n < 0 ) printf("k co hinh chu nhat");
		if (x < 0 ) printf("dien tich x k hop le");
	}while(n < 0 || x < 0);
	
	hinhchunhat a[100];
	
	for (int i = 0 ; i < n ; i++ ){
		printf("hinh chu nhat thu %d \n",i+1);
		nhap(a[i]);
	}
	
	for (int i = 0 ; i < n ; i++ ){
		for (int j = 0 ; j < n - i - 1 ; j++ ){
			if ( a[j].dientich >  a[j+1].dientich){
				int tmp = a[j].dientich;
				a[j].dientich = a[j+1].dientich;
				a[j+1].dientich = tmp;
			
		}
}
}
	printf("thu tu tu be den lon cua dien tich la : ");
	for (int i = 0 ; i < n ; i++ ){
		printf("%d ",a[i].dientich);
	}
		printf("\n");
	printf("nhom dien tich hcn >= x la : ");
	for (int i = 0 ; i < n ; i++ ){
		if (a[i].dientich >= x ) printf("%d ",a[i].dientich);
	}
			printf("\n");
	printf("nhom dien tich hcn < x la : ");
	for (int i = 0 ; i < n ; i++ ){
		if (a[i].dientich < x ) printf("%d ",a[i].dientich);
	}
}