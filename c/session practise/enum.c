#include<stdio.h>
enum signal{
  red ,
  green ,
  yellow 
};
int main(){
  enum signal s = red ;
  if (s==red){
    printf("stop");
  }
  else if(s==yellow){
    printf("wait");
  }
  else
  printf("Go");
  return 0;
}

