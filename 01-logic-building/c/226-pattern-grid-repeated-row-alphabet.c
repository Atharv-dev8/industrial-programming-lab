//write a program whick accept rows and column from user and print that pattern
//Input :   4 4
//Output :  A A A A
//          B B B B
//          C C C C
//          D D D D



#include <stdio.h>
#include <stdlib.h>

void Pattern(int iRows, int iColumn)
{
  int i = 0;
  int j = 0;
  char ch = '\0';

  for(i=1,ch = 'A';i<=iRows;i++,ch++)
  {
    for(j=1;j<=iColumn;j++)
    {
        printf("%c\t",ch);
    }
      printf("\n");

  }
  
}

int main()
{
  int iValue1 = 0, iValue2 = 0;


  printf("Enter a Rows : ");
  scanf("%d",&iValue1);

  printf("Enter a Column : ");
  scanf("%d",&iValue2);

  Pattern(iValue1,iValue2);
  
  return EXIT_SUCCESS;
}