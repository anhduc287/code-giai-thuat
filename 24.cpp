#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct thisinh{
	char name[100];
	char cccd[20];
	double toan;
	double li;
	double hoa;
	double tongdiem;
};
typedef struct thisinh TS;

void nhap(TS &ts){
	getchar();
	printf("nhap ho va ten : ");
	fgets(ts.name , sizeof(ts.name), stdin);
	ts.name[strcspn(ts.name, "\n")] = '\0';
	printf("nhap cccd : ");
	fgets(ts.cccd , sizeof(ts.cccd), stdin);
	ts.cccd[strcspn(ts.cccd, "\n")] = '\0';
	printf("nhap diem toan : ");
	scanf("%lf",&ts.toan);
	printf("nhap diem li : ");
	scanf("%lf",&ts.li);
	printf("nhap diem hoa : ");
	scanf("%lf",&ts.hoa);
	
	ts.tongdiem = ts.toan + ts.li + ts.hoa;
}

void in(TS ts){
	printf("\n ho va ten : %-20s | cccd : %-12s | toan : %.2lf | li : %.2lf | hoa : %.2lf", ts.name , ts.cccd , ts.toan ,ts.li ,ts.hoa);
		printf("\n ");
	printf("\ntong diem la : %.2lf", ts.tongdiem);
		printf("\n ");
}


int main (){
	
	int n;
	printf("nhap so luong thi sinh : ");
	scanf("%d",&n);
	TS a[100];
	for (int i = 1 ; i <= n ; i++){
		printf("nhap thi sinh thu %d \n ",i);
		nhap(a[i]);
		
	}
	printf("\n");
	
	double diemchuan;
	printf("nhap diem chuan : ");
	scanf("%lf",&diemchuan);
	
	printf("\n");
		
	for (int i = 1 ; i <= n ; i++){
		in(a[i]);
}
		printf("-------- danh sach thi sinh lon hon diem chuan %lf la -----------", diemchuan);
	int dem = 0;
	for (int i =  1; i <= n ; i++){
		if (a[i].tongdiem >= diemchuan){
				in(a[i]);
				dem ++;
		}	
	}
	printf("\n");
	
	if (dem == 0) printf("k co thi sinh nao trung tuyen");

}