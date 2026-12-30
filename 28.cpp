#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>

//   28. Define struct POINT:
//   • x, y coordinates
//   Write program:
//  • Input n points
//  • List points in first quadrant
//  • Find point farthest from origin



struct POINT{
	int x , y ;
};

void nhap(POINT &p){
	printf("nhap x : ");
	scanf("%d",&p.x);
	printf("nhap y : ");
	scanf("%d",&p.y);
}

int gp4(POINT p){
	if (p.x > 0 && p.y > 0){ 
		return 1;
//		printf(" ( %d , %d )",p.x , p.y);
	}
	return 0;
}


void in(POINT p){
	if (p.x > 0 && p.y > 0){
		printf(" ( %d , %d )",p.x , p.y);
	}
}

int main(){
	int n;
	do{
	printf("nhap n toa do : ");
	scanf("%d",&n);
	if(n<0) printf("nhap sai n vui long nhap n >= 0 !!!\n");
	}while(n<0);
	
	if(n==0){
		printf("k co toa do !!!");
		return 0;
	}
	
		
	POINT a[100];
	int dem = 0;
	
	for (int i = 0 ; i < n ; i++){
		printf("toa do thu %d \n",i+1);
		nhap(a[i]);
	}
	for (int i = 0 ; i < n ; i++){
		if (gp4(a[i]) == 1) dem++;
		}
		if (dem > 0 )printf("goc phan tu thu nhat la : ");
		for (int i = 0 ; i < n ; i++){
			in(a[i]);
		}
		if (dem == 0) printf("k co goc phan 4 thu 1 !!!!");
		
		printf("\nsap xep toa do tu gan nhat den xa nhat : ");
	for (int i = 0 ; i < n - 1 ; i ++)	{
		for (int j = 0 ; j < n - i - 1 ; j++){
			int p1 = a[j].x * a[j].x + a[j].y * a[j].y ;
			int p2 = a[j+1].x * a[j+1].x + a[j+1].y * a[j+1].y ;
			if (p1 > p2){
				POINT tmp = a[j];
				a[j] = a[j+1];
				a[j+1] = tmp;
			}
			
		}
	}
		for (int i = 0 ; i < n; i ++){
			printf("(%d,%d) ",a[i].x , a[i].y);	
		}
		printf("\nDiem xa goc toa do nhat: (%d, %d) \n", a[n - 1].x, a[n - 1].y);
		return 0;
	}
		
	