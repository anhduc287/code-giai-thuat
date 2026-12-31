#include <stdio.h>
#include <math.h>

void nhap(int *a){
    do{
        printf("nhap 1 so a : ");
        scanf("%d",a);
        if (*a<=0) printf("nhap sai r vui long nhap lai cho a >= 0\n");
    }while (*a <= 0);
}

void check(int a){
    for (int i = 1 ; i*i <= a ; i++){
            printf(" %d ",i*i);
        }
}


 
int main(){
    int m;
    nhap(&m);
    check(m);
}