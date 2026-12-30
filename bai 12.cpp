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

	for (int i = 0 ; i < n-1 ; i++){
		
		for (int j = 0 ;j < n - i - 1; j++){
		if ( a[j] > a[j+1]){
			int tmp = a[j];
			a[j] = a[j+1];
			a[j+1] = tmp;
			
		}
		
		}	
	}
		for (int i = 0 ; i < n ; i++){
			printf("%d ",a[i]);
		}

	}        	

