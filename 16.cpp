#include <stdio.h>
#include <math.h>

int songuyento(int x){
	if ( x < 2){
		return 0;
	}
	for (int i = 2 ; i <= sqrt(x) ; i++){
		if (x % i == 0){
			return 0;
		}
	}
	return 1;
}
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
	int dem = 0;
    for (int i = 0; i < n ; i++) {
    	if (songuyento(a[i]) == 1){
    		dem++;
    		printf("%d ",a[i]);
		}
}
		printf("\n");
		printf("so luong so nguyen to la : %d",dem);
}