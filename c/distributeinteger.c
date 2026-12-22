#include <stdio.h>
int main(){
  int sum = 0;
for(int i = 2;i<=100;i+=3){
  if(i%5==0){
    sum += i;
  }
}
printf("sum of all devisible of 5 no is:%d",sum);
return 0 ;
}