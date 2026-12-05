//write a program whick accept one number from user and print its Table
//Input : 2
//Output : 2 4 6 8 10 12 14 16 18 20
#include <stdio.h>
#include <stdlib.h>


void Table(int iNo)
{
  int iCount = 0;
  int iTable = 0;
  for(iCount = 1;iCount<=10;iCount++)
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

  Table(iValue);

  return EXIT_SUCCESS;
}