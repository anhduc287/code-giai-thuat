#include <stdio.h>

int main(){
	
	int a[1000];
	int n = 0;
	int x;
	int d1 = 0 , d2 = 0 , d3 = 0;
	printf("nhap 1 day so : ");
	for (int i = 0 ; i < 1000 ; i++){
		scanf("%d",&a[i]);
		n++;
		char c;
		c = getchar();
		if (c == '\n'){
			break;
		}
		
	}
	printf("nhap 1 so x : ");
	scanf("%d",&x);
	
	
	for (int i = 0 ; i < n ; i++){
		if (a[i] == x){
			d1++;
		}
	}
	if (d1 > 0){
	printf("so bang x la: ");
	for (int i = 0 ; i < n ; i++){
		if (a[i] == x){
		printf("%d ",a[i]);
		}
	}
		printf("\n");
	}
	else{
		printf("k co so bang x \n");
	}
	
	for (int i = 0 ; i < n ; i++){
	if (a[i] < x){
			d2++;
		}
	}
	if (d2 > 0){
	printf("so nho hon x la : ");
	for (int i = 0 ; i < n ; i++){
		if (a[i] < x){
		printf("%d ",a[i]);
		}
	}
		printf("\n");
	}
	else{
		printf("k co so nho hon x \n");
	}
	
	
	
	for (int i = 0 ; i < n ; i++){
		if (a[i] > x){
		d3++;
		}
	}
	if (d3 > 0){
	printf("so lom hon x la : ");
	for (int i = 0 ; i < n ; i++){
		if (a[i] > x){
		printf("%d ",a[i]);
		}
	}
	}
	else{
		printf("k co so lon x");
	}
	
	
}