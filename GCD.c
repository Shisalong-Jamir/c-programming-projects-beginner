#include <stdio.h>
int gcd(int a, int b){
	if (b==0) return a;
	return gcd(b, a%b);
}
int main(){
	int n1, n2;
	printf("Enter two positive numbers: ");
	scanf("%d %d", &n1, &n2);
	printf("The GCD value of %d and %d is: %d", n1, n2, gcd(n1,n2));
	return 0;
}
