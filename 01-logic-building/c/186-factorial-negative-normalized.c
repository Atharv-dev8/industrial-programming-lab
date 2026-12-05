//write a program whick accept one number from user and print it factorial
//Input : 4
//Output : 24   (1*2*3*4)
#include <stdio.h>
#include <stdlib.h>


int Factorial(int iNo)
{
  int iCount = 0;
  int iFact = 1;
  if(iNo<0)
  {
    iNo = -iNo;
  }
  for(iCount=1;iCount<=iNo;iCount++)
  {
    iFact = iFact*iCount;
  } 
  return iFact;

}
int main()
{
  int iValue = 0;
  int iRet = 0;
  printf("Enter a number : ");
  scanf("%d",&iValue);

  iRet =Factorial(iValue);
  printf("Factorial Of %d Is : %d\n",iValue,iRet);

  return EXIT_SUCCESS;
}