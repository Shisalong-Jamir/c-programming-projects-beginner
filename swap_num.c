#include <stdio.h>
void call_by_reference(int *a, int*b);
void call_by_value(int a, int b){
	int temp=a;
	a=b;
	b=temp;
	printf("\n[Inside the CALL BY VALUE swap function, x:%d and y:%d]\n", a, b);
}
int main(){
	int x, y, p, q;
	printf("Enter two numbers (x y): ");
	scanf("%d %d", &x, &y);
	printf("\nThe two numbers before swap is x:%d and y:%d\n", x, y);
	call_by_value(x,y);
	printf("\nThe two numbers after swap is x:%d and y:%d\n", x, y);
	printf("\nCONCLUSION: Number swap cannot be performed by Call by Value, where we only make a copy of the actual value\n");
	printf("\n\nNow, enter two other numbers (p q): ");
	scanf("%d %d", &p, &q);
	printf("\nThe two numbers before swap is p:%d and q:%d\n", p, q);
	call_by_reference(&p,&q);
	printf("\nThe two numbers AFTER swap is p:%d and q:%d\n", p, q);
	printf("\nCONCLUSION: Number swap is possible by CALL BY REFERENCE, where we take the address of the value using pointers.\n");
	return 0;
}
void call_by_reference(int *a, int *b){
	int tempo=*a;
	*a=*b;
	*b=tempo;
	printf("\n[Inside the CALL BY REFERENCE swap function, x: %d and y: %d]\n", *a, *b);
}
