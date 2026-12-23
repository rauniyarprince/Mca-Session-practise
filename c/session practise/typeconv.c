#include<stdio.h>
int main(){
  int n;
  printf("enter the size of array:");
  scanf("%d",&n);
  int arr[n];
  printf("enter the element: ");
  for(int i=0;i<n;i++){
    scanf("%d",&arr[i]);
  }
   printf("your array is: ");
  for(int i=n-1;i>=0;i--){
    printf("%d",arr[i]);
  }

  int first = arr[0];
  int last = arr[n-1];
  int sum = first + last;
  printf("sum to fist and last : %d",sum);
  return 0;
}