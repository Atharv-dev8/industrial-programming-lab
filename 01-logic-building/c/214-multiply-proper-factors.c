//write a program whick accept a number from user and return the Multiplication of its factor
//Input : 12
//Output : 144
#include <stdio.h>
#include <stdlib.h>


int MultiofFactor(int iNo)
{
  int iCount=0;
  int iMulti = 1;

  for(iCount = 1;iCount<=iNo/2;iCount++)
  {
    if((iNo % iCount) == 0)
    {
      iMulti = iMulti * iCount;
    }
  }
  return iMulti;
}
int main()
{
  int iValue1 = 0;
  int iRet = 0;

  printf("Enter a number : ");
  scanf("%d",&iValue1);

  iRet =MultiofFactor(iValue1);

  printf("Multiplication of factor is  : %d",iRet);

  return EXIT_SUCCESS;
}