//write a program whick accept one number from user and print enven number which is equal to that number

#include <stdio.h>
#include <stdlib.h>


void PrintEven(int iNo)
{
  int iCnt=0;
  if (iNo<=0)
  {
    return;
  }
  for ( iCnt = 1; iCnt <= iNo+iNo; iCnt++)
  {
    if ((iCnt % 2) == 0)
    {
      printf("%d\t",iCnt);
    }
  }
  

}
int main()
{
  int iValue = 0;
  scanf("%d",&iValue);  

  PrintEven(iValue);

  return EXIT_SUCCESS;
}