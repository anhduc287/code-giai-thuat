//22. Build a function for Fibonacci:
//• f1 = f0 = 1
//• fn = fn-1 + fn-2 (n > 1)
//int fibo(int n);
//Write a program to input a number, calculate Fibonacci, display result, and allow repeat until
//exit.

#include <stdio.h>

//int fibo(int n){
//	if (n <= 1) return 1;
//	return fibo(n-1) + fibo(n-2);
//}
//

long long fibo(long long n){
	if (n <= 1) return 1;
	long long c , a=1 , b=1;
	for (int i = 2 ; i <= n ; i++){
		c = a + b;
		a = b;
		b = c;
	}
		return b;
}

int main(){
	long long n;
	char c;
	do {
		printf("nhap 1 so n : ");
		scanf("%llu",&n);
		printf("tat ca cac so fibo la : ");
		for (int i = 0 ; i <= n ; i++){
			int all = fibo(i);
			printf("%llu ",all);
		}
		printf("\n");
		printf("tong fibo la : %llu \n", fibo(n));
		printf("ban co muon tiep tuc vong lap k ? y[yes] n[no] \n");
		scanf("%s",&c);
	}while (c == 'y');
}