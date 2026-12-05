//write a program whick accept a number from user and return the Multiplication of Digit
//Input : 2395
//Output : 270
#include <stdio.h>
#include <stdlib.h>


int MultiDigit(int iNo)
{
  int iDigit = 0;
  int iMulti = 1;
  while(iNo != 0)
  {
      iDigit = iNo % 10;
      iMulti *= iDigit;
      iNo = iNo/10;
  }
  return iMulti;
}
int main()
{
  int iValue1 = 0;
  int iRet = 0;

  printf("Enter a number : ");
  scanf("%d",&iValue1);

  iRet =MultiDigit(iValue1);

  printf("Count Of Even Digit IS  : %d",iRet);

  return EXIT_SUCCESS;
}