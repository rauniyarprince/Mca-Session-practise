#include<stdio.h>
int largest(int arr[],int n){
  int largestn = arr[0];
  for(int i=0;i<n;i++){
    if(largestn < arr[i]){
      largestn = arr[i];
    }
  }
  return largestn;
}
int main(){
  int n;
  printf("enter the size of array:");
  scanf("%d",&n);
  printf("enter the elem: ");
  int arr[n];
  for(int i = 0;i<n;i++){
    scanf("%d",&arr[i]);
  }
   printf("your array is : ");
    for(int i = 0;i<n;i++){
    printf("%d ",arr[i]);
  }
int largestelem = largest(arr,n);
  printf("\n largest element is :%d",largestelem);
  return 0;
}