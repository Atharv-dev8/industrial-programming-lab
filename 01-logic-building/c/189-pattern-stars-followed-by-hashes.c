//write a program whick accept one number from user and print its Reverse Table
//Input : 5
//Output : * * * * * # # # # #  
#include <stdio.h>
#include <stdlib.h>


void Display(int iNo)
{
  if(iNo<0)
  {
    iNo = -iNo;
  }
  int iCount = 0;

  for(iCount = 1;iCount<=iNo;iCount++)
  {
    printf("*\t");
  }
  for(int i = 1;i<=iNo;i++)
  {
    printf("#\t");
  }
}
int main()
{
  int iValue = 0;

  printf("Enter a number : ");
  scanf("%d",&iValue);

  Display(iValue);

  return EXIT_SUCCESS;
}