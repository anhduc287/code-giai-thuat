#include <stdio.h>
#include <math.h>

int main(){
	
    int n;
    printf("tong so dinh nhap la : ");
    scanf("%d", &n);
    int min;
    int a[n];
    for (int i = 0 ; i < n ; i++ ){
        printf("nhap so thu %d : ",i+1);
        scanf("%d",&a[i]);
        if (i == 0){
           min = a[0];
        }
        if (a[i] < min){
           min = a[i];
        }
    }
    printf("min is : %d",min);
}