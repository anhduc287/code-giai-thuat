#include <stdio.h>
#include <math.h>

int main(){
	int a[10];
	double tb1 = 0,tb2 = 0;
	double tong1 = 0 , tong2 = 0;
	int n2 = 0,n1 = 0;
	printf("nhap 1 day so nguyen 10 so : \n");
	for (int i = 0 ; i < 10 ; i++){
		scanf("%d",&a[i]);
	}    
		printf("so chan la : ");
	for (int i = 0 ; i < 10 ; i++){
		if (a[i] % 2 == 0){
			printf("%d ",a[i]);
			n1 = n1 + 1;
			tb1 = (tb1 + a[i]);
			
		}
		
	}
		printf("\n");
		if (n1 > 0){
		tong1 = tb1 / n1;
		printf("n1 = %d \n",n1);
		printf("tb so chan la : %.2f \n",tong1);	
		}

		printf("so le la : ");
	for (int i = 0 ; i < 10 ; i++){
		if (a[i] % 2 != 0){
			printf("%d ",a[i]);
			n2 = n2 + 1;
			tb2 = (tb2 + a[i]);
		}
	}	
		printf("\n");
		if (n2>0){
		tong2 = tb2 / n2;
		printf("n2 = %d \n",n2);
		printf("tb so le la : %.2f ",tong2);
	
		}

}