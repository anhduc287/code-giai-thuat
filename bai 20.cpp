#include <stdio.h>

int perfect(int x){
	int tong = 1;
	if (x < 2) return 0;
	for (int i = 2 ; i < x ; i++){
		if (x % i==0){
			tong += i;
		}	
	}
	if (x == tong) return 1;
	return 0;
}

int main(){
	int a;
	int n=0;
	printf("nhap n so : ");
	scanf("%d",&a);
	printf("so hoan hao la : ");
	for (int i = 1 ; i <= a ; i++){
		if (perfect(i) == 1) printf("%d ",i);
	}
}