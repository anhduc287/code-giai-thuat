#include <stdio.h>
#include <math.h>

int main(){
	char name[5][50];
	for (int i = 0 ; i < 5 ;i++){
		printf("nhap ten thu %d : \n",i+1);
		scanf(" %s",&name[i]);
	}
	for (int i = 0 ; i < 5 ;i++){
		printf("ten thu %d : %s \n",i+1,name[i]);
	}
}