//write a program whick accept rows and column from user and print that pattern
//Input :   4 4
//Output :  2 4 6 8
//          1 3 5 7
//          2 4 6 8
//          1 3 5 7 



#include <stdio.h>
#include <stdlib.h>

void Pattern(int iRows, int iColumn)
{
  int i = 0;
  int j = 0;
  int eo = 1;
  for(i=1;i<=iRows;i++)
  {
       if((i%2) !=0)
      {
        eo=2;
      }
      else
      {
        eo=1;
      }
    for(j=1;j<=iColumn;j++)
    {
       printf("%d\t",eo);
        eo = eo+2;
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