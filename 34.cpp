#include <stdio.h>
#include <math.h>

void nhap(int *a){
    do{
        printf("nhap 1 so a : ");
        scanf("%d",a);
        if (*a<=0) printf("nhap sai r vui long nhap lai cho a >= 0\n");
    }while (*a <= 0);
}

int check(int a){
    for (int i = 1 ; i <= a ; i++){
        while ( i*i < a){
            printf(" %d ",i*i);
            i++;
        }
    }
}


 
int main(){
    int m;
    nhap(&m);
    check(m);

}