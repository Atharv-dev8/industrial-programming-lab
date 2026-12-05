//write a program whick accept a number from user and return the count of Range Between 3 & 7 digit
//Input : 473598
//Output : 2
#include <stdio.h>
#include <stdlib.h>


int CountBtwRange(int iNo)
{
  int iDigit = 0;
  int iCount = 0;
  while(iNo != 0)
  {
      iDigit = iNo % 10;
      if((iDigit>3) && (iDigit<7))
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

  iRet =CountBtwRange(iValue1);

  printf("Count Of Even Digit IS  : %d",iRet);

  return EXIT_SUCCESS;
}