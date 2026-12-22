#include<stdio.h>
void arrcal(int arr[],int n){
  int sum = 0;
  printf("your array is: ");
  for(int i=0;i<n;i++){
    printf("%d ",arr[i]);
  }
  for(int i=0;i<n;i++){
    sum = sum + arr[i];
  }
  printf("\ntotal sum is :%d",sum);
}
int main(){
  int n ;
  printf("enter the size: ");
  scanf("%d",&n);
  int array[n];
  printf("enter the element: ");
  for(int i = 0;i<n;i++){
scanf("%d",&array[i]);
  }
  arrcal(array,n);
  return 0;
}