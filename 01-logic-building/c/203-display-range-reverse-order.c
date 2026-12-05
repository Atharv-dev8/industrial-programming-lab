//write a program whick accept two number from user and print in reverse order numbers between the range
//Input : 5    10
//Output : 10 9 8 7 6 5 
#include <stdio.h>
#include <stdlib.h>


void ReverseNumber(int iNo1, int iNo2)
{
 int iCount = 0;
 for(iCount=iNo2;iCount>=iNo1;iCount--)\
 {
    printf("%d\t",iCount);
 }
}
int main()
{
  int iValue1 = 0, iValue2 = 0;

  printf("Enter a number : ");
  scanf("%d",&iValue1);

  printf("Enter a number : ");
  scanf("%d",&iValue2);

  ReverseNumber(iValue1,iValue2);

  return EXIT_SUCCESS;
}