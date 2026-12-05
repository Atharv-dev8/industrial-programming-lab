//write a program whick accept a number from user and return the frequency of 4
//Input : 40004
//Output : 2
#include <stdio.h>
#include <stdlib.h>


int CountFrequency(int iNo)
{
  int iDigit = 0;
  int iCount = 0;
  while(iNo != 0)
  {
      iDigit = iNo % 10;
      if((iDigit == 4))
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

  iRet =CountFrequency(iValue1);

  printf("Frequency of 4 is : %d",iRet);

  return EXIT_SUCCESS;
}