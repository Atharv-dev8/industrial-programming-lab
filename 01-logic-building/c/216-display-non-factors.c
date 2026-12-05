//write a program whick accept a number from user and Display its non factor 
//Input : 12
//Output : 5 7 8 9 10 11
#include <stdio.h>
#include <stdlib.h>


void NonFactor(int iNo)
{
  int iCount=0;
  
  for(iCount = 1;iCount<=iNo;iCount++)
  {
    if((iNo % iCount) != 0)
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

  NonFactor(iValue1);

  return EXIT_SUCCESS;
}