#include<stdio.h>
int passarray(int arr[]){
  int sum = 0;
  for(int i=0;i<5;i++){
    sum = sum + arr[i];
  }
  return sum ;
}
int main(){
  int array [5]={8,9,6,0,6};
  int sum = passarray(array);
  printf("%d",sum);
}