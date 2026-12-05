//write a program whick accept a number from user and check whether it contain zero or not
//Input : 2000
//Output :contain zero
#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>


bool ContainZero(int iNo)
{
  int iDigit = 0;

  if(iNo == 0)
  {
    return true;
  }
  while(iNo != 0)
  {
      iDigit = iNo % 10;
      if(iDigit == 0)
      {
        return true;
      }
    iNo = iNo/10;
  }
  return false;
}
int main()
{
  int iValue1 = 0;
  bool bRet = 0;

  printf("Enter a number : ");
  scanf("%d",&iValue1);


  bRet = ContainZero(iValue1);

  if(bRet == true)
  {
    printf("contain zero\n");
  }
  else
  {
    printf("not contain zero\n");
  }


  return EXIT_SUCCESS;
}