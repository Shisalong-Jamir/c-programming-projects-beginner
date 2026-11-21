#include <stdio.h>
int sumofdigits(int n){
	int sum=0;
	if (n<0){
		n=-n; //turn the negative number to positive.
	}
	while (n>0){
		sum+= n%10;
		n= n/10;
	}
	return sum;
}
int main(){
	int num;
	printf("Enter any number: ");
	scanf("%d", &num);
	printf("The sum of the digits of the number %d is: %d\n", num, sumofdigits(num));
	return 0;
}
	
