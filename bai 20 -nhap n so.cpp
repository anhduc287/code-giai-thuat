#include <stdio.h>
#include <math.h>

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
	int a[1000];
	int n= 0;
	printf("nhap n so : ");
	
	for (int i = 0 ; i < 1000 ; i++){
		scanf("%d",&a[i]);
		n++;
		char c;
		c = getchar();
		if (c == '\n'){
			break;
		}
	}
	printf("so hoan hao la : ");
	for (int i = 0 ; i < n ; i++){
		if (perfect(a[i]) == 1) printf("%d ",a[i]);
	}
	printf ("\n");
	printf ("cac so k hoan hao la: ");
	for (int i = 0 ; i < n ; i++){
		if (perfect(a[i]) != 1) printf ("%d ",a[i]);
	}
}