//write a program whick accept one number from user and get difference of it  odd and even  factorial
//Input : 5
//Output : -7  (2*4)-(1*3*5)
#include <stdio.h>
#include <stdlib.h>


int FactorialDiff(int iNo)
{
  int iCount = 0;
  int iFactEven = 1;
  int iFactOdd = 1;
  int iDiff = 0;
  if(iNo<0)
  {
    iNo = -iNo;
  }
  for(iCount=1;iCount<=iNo;iCount++)
  {
    if((iCount % 2) ==0)
    {
      iFactEven = iFactEven*iCount;
    }
    else
    {
      iFactOdd = iFactOdd * iCount;
    }
  } 
  iDiff = iFactEven - iFactOdd;

  return iDiff;
  

}
int main()
{
  int iValue = 0;
  int iRet = 0;
  printf("Enter a number : ");
  scanf("%d",&iValue);

  iRet =FactorialDiff(iValue);
  printf("Factorial Difference Of %d Is : %d\n",iValue,iRet);

  return EXIT_SUCCESS;
}