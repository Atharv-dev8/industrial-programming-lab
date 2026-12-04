//write a program whick accept one number from user and print even factor of that number

#include <stdio.h>
#include <stdlib.h>


void DisplayEvenFactor(int iNo)
{
  int iCnt=0;

  if(iNo<0)
  {
    iNo = -iNo;
  }

  for ( iCnt = 1; iCnt <= iNo/2; iCnt++)
  {
    if (((iNo % iCnt) == 0) && ((iCnt % 2) == 0) )
    {
             
      printf("%d\t",iCnt);
        
    }
  }
  

}
int main()
{
  int iValue = 0;

  printf("Enter a number : ");
  scanf("%d",&iValue);

  DisplayEvenFactor(iValue);

  return EXIT_SUCCESS;
}