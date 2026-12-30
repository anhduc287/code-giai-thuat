#include <stdio.h>

int main(){
	int a[1000];
	int n = 0;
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
	printf("gia tri nho nhat la : ");
		int min = a[0];
	for (int i = 0 ; i < n ; i++){
		if (a[i] < min){
		min = a[i];	
		}
	}        	
	printf("%d ",min);
	
	printf("\n");
	printf("gia tri lon nhat la : ");
		int max = a[0];
	for (int i = 0 ; i < n ; i++){
		if (a[i] > max){
		max = a[i];	
		}
	}        	
	printf("%d ",max);
}
	
