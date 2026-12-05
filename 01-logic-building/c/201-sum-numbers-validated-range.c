//write a program whick accept two number from user and print the sum of numbers between the range
//Input : 23   30
//Output :212
#include <stdio.h>
#include <stdlib.h>


int SumNumber(int iNo1, int iNo2)
{

  int iCount = 0;
  int iSum = 0;

  if((iNo1<0) || (iNo2<0) || (iNo1>iNo2)  )
  {
    printf("Invalid Range \n");
    return 0;
  }
  else
  {
      for(iCount=iNo1;iCount<=iNo2;iCount++)\
      {
        iSum = iSum + iCount;
      }
  }
      return iSum; 
 
}
int main()
{
  int iValue1 = 0, iValue2 = 0;
  int iRet = 0;
  printf("Enter a number : ");
  scanf("%d",&iValue1);

  printf("Enter a number : ");
  scanf("%d",&iValue2);

  iRet =SumNumber(iValue1,iValue2);
  printf("Addition is : %d",iRet);

  return EXIT_SUCCESS;
}