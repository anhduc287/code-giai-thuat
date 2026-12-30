#include <stdio.h>

int main() {
	int a;
	printf("nhap 1 so : ");
    scanf("%d",&a);
	printf("cac so nguyen to la : ");
    for (int i = 2; i < a ; i++) {
		int dem = 0;
    	for (int j = 1 ; j <= i ; j++){
    		if (i % j == 0){
    			dem++;
			}
		}
		if (dem == 2) {
			printf("%d ",i);	
		}
	}
}
