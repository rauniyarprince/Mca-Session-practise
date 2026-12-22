#include <stdio.h>
int main()
{

  int r;
  printf("enter the row:\n");
  scanf("%d",&r);
  int c;
   printf("enter the column:\n");
    scanf("%d",&c);
 
   int array[r][c];
  printf("enter the array element:\n");
  for (int i = 0; i < r; i++)
  {
    for (int j = 0; j < c; j++)
    {
      scanf("%d", &array[i][j]);
    }
  }
  for (int i = 0; i < r; i++)
  {
    for (int j = 0; j < c; j++)
    {
      printf("%d ", array[i][j]);
    }
    printf("\n");
  }
  return 0;
}