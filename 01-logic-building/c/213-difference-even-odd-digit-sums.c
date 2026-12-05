//write a program whick accept a number from user and return the Difference between its Summation of even and odd sum
//Input : 2395
//Output : -15
#include <stdio.h>
#include <stdlib.h>


int CalculateDiff(int iNo)
{
  int iDigit = 0;
  int iSum = 0;
  int iSum2 = 0;
  int iDiff= 0;
  while(iNo != 0)
  {
      iDigit = iNo % 10;
      if((iDigit % 2) == 0)
      {
        iSum = iSum + iDigit;
      }
      else
      {
        iSum2 = iSum2 + iDigit;
      }
      iNo = iNo/10;
  }
  iDiff = iSum-iSum2;

  return iDiff;
}
int main()
{
  int iValue1 = 0;
  int iRet = 0;

  printf("Enter a number : ");
  scanf("%d",&iValue1);

  iRet =CalculateDiff(iValue1);

  printf("Differnce between summation of even and odd digit is  : %d",iRet);

  return EXIT_SUCCESS;
}