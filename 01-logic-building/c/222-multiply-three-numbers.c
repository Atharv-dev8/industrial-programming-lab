//write a program whick accept three number from user and perform multiplication 
//Input : 2 4 8
//Output : 64  

#include <stdio.h>
#include <stdlib.h>

int Multiplication(int iNo1, int iNo2, int iNo3)
{
  int iMulti = 1;
  iMulti = (iNo1 * iNo2 * iNo3);

  return iMulti;
}
int main()
{
  int iValue1 = 0, iValue2 = 0, iValue3 = 0;
  int iRet = 0;

  printf("Enter a number : ");
  scanf("%d",&iValue1);

  printf("Enter a number : ");
  scanf("%d",&iValue2);

  printf("Enter a number : ");
  scanf("%d",&iValue3);

  iRet = Multiplication(iValue1,iValue2,iValue3);
  
  printf("Multiplication Is : %d",iRet);

  return EXIT_SUCCESS;
}