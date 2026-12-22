#include<stdio.h>
void swapbypointer(int *a,int *b){
  int temp;
  temp = *a;
  *a =  *b;
  *b = temp;
  printf(" a = %d",*a);
  printf("b = %d",*b);
}
int main(){
  int a =20;
  int b = 30;
  swapbypointer(&a,&b);
  printf(" main a :%d",a);
   printf(" main b :%d",b);
  return 0 ;

}