//write a program whick accept a number from user and Display Difference of Summation of its Factor & non factor 
//Input : 12
//Output : -34  (16-50)
#include <stdio.h>
#include <stdlib.h>


int SumNonFactor(int iNo)
{
  int iCount=0;
  int iSum = 0;
  int iSum2 = 0;
 
  
  for(iCount = 1;iCount<=iNo;iCount++)
  {
    if((iNo % iCount) == 0)
    {
      iSum = iSum + iCount;
    }
    else
    {
       iSum2 = iSum2 + iCount;
    }
  }
  return iSum-iSum2-iNo;
}
int main()
{
  int iValue1 = 0;
  int iRet = 0;

  printf("Enter a number : ");
  scanf("%d",&iValue1);

  iRet = SumNonFactor(iValue1);
  printf("Summation of non Factor Is : %d \n",iRet);

  return EXIT_SUCCESS;
}