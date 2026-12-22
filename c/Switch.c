#include <stdio.h>
int main()
{
  int n, num1, num2;
  printf("choose the operation:1:addition,2:sub,3:multiply,4:devsision ");
  scanf("%d", &n);
  printf("enter the num 1:\n");
  scanf("%d", &num1);
  printf("enter the num 2:\n");
  scanf("%d", &num2);
  int choose = n;
  switch (choose)
  {
  case 1:
    printf("%d", num1 + num2);
    break;
  case 2:
    printf("%d", num1 - num2);
    break;
  case 3:
    printf("%d", num1 * num2);
    break;
  case 4:
    if (num2 != 0)
    {
      printf("%d", num1 / num2);
    }
    else
    {
      printf("not devisible");
    }
    break;

  default:
    printf("invalid option");
  }
  return 0;
}