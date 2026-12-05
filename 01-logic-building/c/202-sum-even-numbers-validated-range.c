//write a program whick accept two number from user and print the sum of all even numbers between the range
//Input : 10   18
//Output :70
#include <stdio.h>
#include <stdlib.h>


int SumofEvenNumber(int iNo1, int iNo2)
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
        if((iCount % 2) == 0)
        {
          iSum = iSum + iCount;
        }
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

  iRet =SumofEvenNumber(iValue1,iValue2);
  printf("Addition is : %d",iRet);

  return EXIT_SUCCESS;
}