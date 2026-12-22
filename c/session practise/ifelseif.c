#include<stdio.h>
int main(){
int marks = 99;
if(marks >=80 && marks <=100){
  printf("grade A");
}
else if (marks >=60 && marks <=79)
{
 printf("grade B");
}
else if(marks >=40 && marks <= 59){
  printf("grade C");
}
else{
  printf("fail");
}
return 0;
}
