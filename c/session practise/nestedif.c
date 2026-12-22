#include <stdio.h>
int main()
{
  int n = 20;
  if (n >= 0)
  {
    printf("positive number");
    if (n % 2 == 0)
    {
      printf("even no");
    }
    else{
      printf("odd");
    }
  }
    else{
      printf("no is negative");
  }
return 0;
}