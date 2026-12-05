//write a program whick accept one number from user as Dollar convert it into indian currency as 1$ as 70
//Input : 10
//Output : 700  
#include <stdio.h>
#include <stdlib.h>


int DollartoInr(int iNo)
{
  int iTotal = 0;

  iTotal = iNo * 70;

  return iTotal;
}
int main()
{
  int iValue = 0;
  int iRet = 0;

  printf("Enter a number : ");
  scanf("%d",&iValue);

  iRet = DollartoInr(iValue);
  printf("Total Amount : %d",iRet);

  return EXIT_SUCCESS;
}