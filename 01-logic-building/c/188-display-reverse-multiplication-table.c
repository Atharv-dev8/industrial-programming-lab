//write a program whick accept one number from user and print its Reverse Table
//Input : 2
//Output : 20 18 16 14 12 10 8 6 4 2 
#include <stdio.h>
#include <stdlib.h>


void ReverseTable(int iNo)
{
  int iCount = 0;
  int iTable = 0;
  for(iCount = 10;iCount>=1;iCount--)
  {
    iTable = iNo * iCount;
    printf("%d\t",iTable);
  }
}
int main()
{
  int iValue = 0;

  printf("Enter a number : ");
  scanf("%d",&iValue);

  ReverseTable(iValue);

  return EXIT_SUCCESS;
}