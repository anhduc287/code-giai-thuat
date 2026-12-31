#include <stdio.h>
#include <math.h>



void nhap(int a[100]){
    int n = 0;
        printf("nhap 1 chuoi so : ");
        for (int i = 0 ; i < 100 ; i++){
            scanf("%d",&a[i]);
            n++;
        if (getchar() == '\n') break;
        }
}

void check(int a[100], int n){
    for (int i = 0 ; i < n ; i++){
        if (a[i] < 0 )  printf (" %d ", a[i]);
    }
    for (int i = 0 ; i < n ; i++){
        if (a[i] == 0)  printf(" 0 ");
    }
    for (int i = 0 ; i < n ; i++){
        if(a[i] > 0 )   printf(" %d ",a[i]);
    }
}


int main(){
    int m[100];
    nhap(m);
    check(m);
    return 0;
}