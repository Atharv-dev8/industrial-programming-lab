//write a program whick accept a number from user and Display its factor in reverse order
//Input : 12
//Output : 6 4 3 2 1
#include <stdio.h>
#include <stdlib.h>


void FactorReverse(int iNo)
{
  int iCount=0;
  
  for(iCount = iNo/2;iCount>=1;iCount--)
  {
    if((iNo % iCount) == 0)
    {
      printf("%d\t",iCount);
    }
  }
  printf("\n");

}
int main()
{
  int iValue1 = 0;


  printf("Enter a number : ");
  scanf("%d",&iValue1);

  FactorReverse(iValue1);

  return EXIT_SUCCESS;
}