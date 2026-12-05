//write a program whick accept two number from user and print all the even numbers between the range
//Input : 5    10
//Output : 6  8  10
#include <stdio.h>
#include <stdlib.h>


void Number(int iNo1, int iNo2)
{
 int iCount = 0;
 for(iCount=iNo1;iCount<=iNo2;iCount++)\
 {
    if((iCount % 2) == 0)
    {
        printf("%d\t",iCount);
    }
 }
}
int main()
{
  int iValue1 = 0, iValue2 = 0;

  printf("Enter a number : ");
  scanf("%d",&iValue1);

  printf("Enter a number : ");
  scanf("%d",&iValue2);

  Number(iValue1,iValue2);

  return EXIT_SUCCESS;
}