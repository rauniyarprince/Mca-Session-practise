#include<stdio.h>
int main(){
  int a = 20;
  int b = 30;
  int *c = &a;
// you also change the value by pointer 
*c = 101;
 printf("\n%d",b);
 printf("\n%d",a);
 printf("\n%d",*c);
 printf("\n%p",c);
 printf("\n%p",&a);
}