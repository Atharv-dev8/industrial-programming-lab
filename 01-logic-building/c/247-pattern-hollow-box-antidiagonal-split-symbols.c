//write a program whick accept rows and column from user and print that pattern
//Input :   4 4
//Output : * * * *
//         * # * *
//         * * $ *
//         * * * *

#include <stdio.h>
#include <stdlib.h>

void Pattern(int iRows, int iColumn)
{
  int i = 0;
  int j = 0;

  for(i=1;i<=iRows;i++)
  {
    
    for(j=1;j<=iColumn;j++)
    {
      if(i == 1 || i == iRows || j == 1 || j == iColumn)
      {
        printf("*\t");
      }
      else if(i+j<iRows+1)
      {
        printf("#\t");
      }
      else if(i+j>iRows+1)
      {
        printf("$\t");
      }
      else 
      {
        printf("*\t");
      }
   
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