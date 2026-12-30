#include <stdio.h>
#include <math.h>

int main(){
 	int a[10];
	for (int i = 0; i < 10 ; i++ ){	
		printf("nhap so thu %d = ",i+1);
		scanf("%d",&a[i]);
	}
	for (int i=0; i < 10 ; i++){	
		if ( a[i] > 0) {
			printf("%d ", a[i]);
		}
	}
}