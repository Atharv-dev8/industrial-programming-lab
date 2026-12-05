//write a program whick accept rows and column from user and print that pattern
//Input :   4 4
//Output :  a b c d
//          1 2 3 4 
//          a b c d 
//          1 2 3 4 


#include <stdio.h>
#include <stdlib.h>

void Pattern(int iRows, int iColumn)
{
  int i = 0;
  int j = 0;
  int eo = 1;
  char ch = '\0';

  for(i=1;i<=iRows;i++)
  {
    if((i%2) !=0)
    {
      ch = 'a';
    }
    else
    {
      ch = '1';
    }
   
    for(j=1;j<=iColumn;j++)
    {
      printf("%c\t",ch);
      ch++;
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