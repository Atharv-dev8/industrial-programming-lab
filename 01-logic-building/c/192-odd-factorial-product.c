//write a program whick accept one number from user and print it odd  factorial
//Input : 5
//Output : 15 (1*3*5)
#include <stdio.h>
#include <stdlib.h>


int OddFactorial(int iNo)
{
  int iCount = 0;
  int iFact = 1;
  if(iNo<0)
  {
    iNo = -iNo;
  }
  for(iCount=1;iCount<=iNo;iCount++)
  {
    if((iCount % 2) !=0)
    {
      iFact = iFact*iCount;
    }
  } 
  return iFact;

}
int main()
{
  int iValue = 0;
  int iRet = 0;
  printf("Enter a number : ");
  scanf("%d",&iValue);

  iRet =OddFactorial(iValue);
  printf("Factorial Of %d Is : %d\n",iValue,iRet);

  return EXIT_SUCCESS;
}