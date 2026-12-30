#include <stdio.h>
#include <math.h>

int main() {
	int n = 0;
	int a[1000];
	printf("nhap 1 day so : \n");
    for (int i = 0; i < 1000 ; i++){
    	scanf("%d",&a[i]);
    	n = n+1;
    	char c;
    	c = getchar();
    	if (c == '\n'){
    	break;
    }
}
	printf("cac so nguyen to la : ");
    for (int i = 0; i < n ; i++) {
		int dem = 0;
    	for (int j = 1 ; j <= a[i] ; j++){
    		if (a[i] % j == 0){
    			dem++;
			}
		}
		if (dem == 2) {
			printf("%d ",a[i]);
		}
	}
}