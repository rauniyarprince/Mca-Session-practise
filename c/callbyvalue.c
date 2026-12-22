#include<stdio.h>
void swap(int a,int b){
  int temp;
  temp = a;
  a = b ;
  b = temp;
  printf("value of func func a :%d",a);
  printf("\nvalue of b :%d",b);
}
int main(){
int a =20;
int b = 30;
swap(a,b);
printf("\nafter swaping from main: a = %d",a);
printf("\nafter swaping from main: b = %d",b);

}