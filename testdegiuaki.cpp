#include <stdio.h>
#include <math.h>

int main(){
    int n;
    printf("nhap n: ");
    scanf("%d", &n);
    int a[n];
    int min = a[0];
    for (int i = 0 ; i < n ; i++ ){
        printf("nhap so thu %d ",i+1);
        scanf("%d",&a[i]);
        if (a[i] < min){
           min =  a[i];
        }

    }
}