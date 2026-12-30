#include <stdio.h>
#include <math.h>

// 32. Write factorial program:
// • If input is negative → ask again
// • If positive → calculate factorial
// • Repeat until user inputs 0

// struct giaithua{
//     int a;
// };

void nhap(int *a){
    do {
        printf("nhap 1 so de tinh dai thua : ");
        scanf("%d",a);
        if (*a<0) printf("nhap sai r vui llong nhap lai cho a >= 0\n");
    }while(*a < 0);
}

void tinh(int a){
    int giaithua = 1;
    for (int i = 1 ; i <= a ; i++){
        giaithua = giaithua*i;
    }
    printf("tinh giai thua : %d \n",giaithua );
}

int main(){
    int m;
    do{
        nhap(&m);
        tinh(m);
    }while (m > 0);
    if (m == 0) printf("chuong trinh ket thuc!!!");
    return 0;
}