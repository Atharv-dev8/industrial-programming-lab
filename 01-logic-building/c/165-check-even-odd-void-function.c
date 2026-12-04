//write a program whick accept one number from user and check whether entered number is even or odd

#include <stdio.h>
#include <stdlib.h>


void CheckEvenorOddNumber(int iNo)
{
    if((iNo % 2) == 0)
    {
        printf("entered number is Even");
    }
    else
    {
        printf("entered no is odd");
    }
   


}
int main()
{
  int iValue = 0;

  printf("Enter a number : ");
  scanf("%d",&iValue);

  CheckEvenorOddNumber(iValue);

  return EXIT_SUCCESS;
}