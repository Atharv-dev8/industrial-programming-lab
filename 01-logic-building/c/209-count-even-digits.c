//write a program whick accept a number from user and return the count of even digit
//Input : 2000
//Output : 4
#include <stdio.h>
#include <stdlib.h>


int CountEvenDigit(int iNo)
{
  int iDigit = 0;
  int iCount = 0;
  while(iNo != 0)
  {
      iDigit = iNo % 10;
      if((iDigit % 2) == 0)
      {
        iCount++;
      }
      iNo = iNo/10;
  }
  return iCount;
}
int main()
{
  int iValue1 = 0;
  int iRet = 0;

  printf("Enter a number : ");
  scanf("%d",&iValue1);

  iRet =CountEvenDigit(iValue1);

  printf("Count Of Even Digit IS  : %d",iRet);

  return EXIT_SUCCESS;
}