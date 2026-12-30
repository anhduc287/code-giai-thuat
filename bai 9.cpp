#include <stdio.h>
#include <math.h>

int main(){
	int a[1000];
	int n = 0;
	int dao;
	printf("nhap 1 day so : ");
	for (int i = 0 ; i < 1000 ; i++){
		scanf("%d",&a[i]);
		n++;
		char c;
		c = getchar();
		if ( c == '\n'){
			break;
		}
	}
	printf("dao so la : ");
	for (int i = 1 ; i <= n ; i++){
		dao = a[n - i];
		printf("%d ",dao);
	}
	
	
	
}