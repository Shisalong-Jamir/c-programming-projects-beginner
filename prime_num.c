#include <stdio.h>
int isPrime(int n){
	if (n<=1) return 0; //we already know that 0 and 1 are not prime numbers
	for (int i=2; i*i<=n; i++){
		if (n%i==0){ //this eliminates any number that has a multiple of more than 1's. 
			return 0;
		}
	}
	return 1; //if not, then the number is only divisible by itself and 1 (Prime)
}
int main(){
	int num;
	printf("Enter a number: ");
	scanf("%d", &num);
	if (isPrime(num)){
		printf("The given number %d is a Prime number.\n", num);
	}
	else{
		printf("The given number %d is NOT a Prime number.\n", num);
	}
	return 0;
}
	
