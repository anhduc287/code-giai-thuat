#include <stdio.h>
#include <math.h>

// 33. Input a positive integer n.
// If invalid → ask again.
// Factorize into prime factors and print resu4

void nhap (int *a){
    do{
        printf("nhap 1 so a : ");
        scanf("%d",a);
        if (*a<=0) printf("nhap sai r vui long nhap lai cho a >= 0\n");
    }while (*a <= 0);

}

int check(int a){
    if (a < 2) {
        printf("1 k co thua so nguyen to!!!!");
        return 0;
    }
    printf("thua so nguyen to cua %d la : ",a);
    for (int i = 2 ; i*i <= a ; i++){
        while (a % i == 0){
            a = a / i;
            printf(" %d ", i);
        }
        if (a > 1) printf(" %d ",a);
    }
    return a;
}

int main(){
    int m;
    nhap(&m);
    // for (int i = 0 ; i < m ; i++){
        check(m);
    // }
    
}

