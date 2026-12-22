#include<stdio.h>
struct student
{
  char name[50];
  int age ;
  float marks;

};
int main(){
struct student s1,s2,s3;

strcpy(s1.name,"prince");
s1.age = 22;
s1.marks = 45;
printf("student 1 data :\n");
printf("name:%s",s1.name);
printf("\nage:%d",s1.age);
printf("\nmarks:%f",s1.marks);

strcpy(s2.name,"kartik");
s2.age = 85;
s2.marks = 96;
printf("\nstudent 2 data:\n");
printf("name:%s",s2.name);
printf("\nage:%d",s2.age);
printf("\nmarks%f",s2.marks);
  return 0;
}