#include <stdio.h>
#include <math.h>

int main(){
	
    int n;
    printf("n = ");
    scanf("%d", &n);
    int a[n];
    int sum = 0;
    for (int i = 0 ; i <= n ; i++ ){
    	sum = sum + i;
    }
    printf("sum is : %d",sum);
}