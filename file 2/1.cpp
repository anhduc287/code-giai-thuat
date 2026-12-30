#include <stdio.h>

int main(){
	int a , b ;
	char op;
	
	printf("nhap vao so nguyen a op b (op = '+' , '-' , '*' , '/'): ");
	scanf("%d %c %d",&a , &op ,&b);
	
	switch (op){
		case '+' : printf ("%d + %d = %d ",a , b , a+b);
			break;
		case '-' : printf ("%d - %d = %d",a , b , a-b);
			break;
		case '*' : printf ("%d * %d = %d",a , b , a*b);
			break;
		case '/' : 
			if ( b != 0) {
				printf ("%d / %d = %.2lf",a , b , (double)a/b);
			}
			else printf("phep tinh k hop le !!!!");
			break;
		case '%' : 
			if ( b != 0) {
				printf ("%d %% %d = %d",a , b , a%b);
			}
			else printf("phep tinh k hop le !!!!");
			break;
		default :
			printf("k hop le!!!!");
			break;
	}
	
}