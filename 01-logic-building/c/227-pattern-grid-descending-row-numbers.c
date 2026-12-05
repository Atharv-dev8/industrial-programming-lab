//write a program whick accept rows and column from user and print that pattern
//Input :   4 4
//Output :  4 4 4 4
//          3 3 3 3 
//          2 2 2 2
//          1 1 1 1


#include <stdio.h>
#include <stdlib.h>

void Pattern(int iRows, int iColumn)
{
  int i = 0;
  int j = 0;
  

  for(i=4;i>=1;i--)
  {
    for(j=1;j<=iColumn;j++)
    {
        printf("%d\t",i);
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