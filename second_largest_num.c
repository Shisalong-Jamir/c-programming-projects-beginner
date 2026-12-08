#include <stdio.h>
int main(){
  int arr[100];
  int i, n, largest, second, found=0;
  printf("Enter the number of elements: ");
  scanf("%d", &n);
  for (i=0; i<n; i++){
    printf("Value of index %d: ", i);
    scanf("%d", &arr[i]);
  }
  largest=arr[0];
  for(i=0; i<n; i++){
    if (arr[i]>largest){
      second=largest;
      largest=arr[i];
      found=1;
    }
    else if (arr[i]<largest){
      if (found==0 || arr[i]>second){
        second=arr[i];
        found=1;
      }
    }
  }
  if (found==0){
    printf("No second largest number exists in the array\n");
  }
  else{
    printf("Second Largest value is %d\n", second);
  }
  return 0;
}
