//write a program whick accept one number from user and check whether entered number positive or negative 

#include <stdio.h>
#include <stdlib.h>


void CheckNumber(int iNo)
{
    if(iNo>0)
    {
        printf("entered number is positive");
    }
    else if(iNo ==0)
    {
      printf("entered number is zero");
    }
    else
    {
      printf("entered number is negative");
    }


}
int main()
{
  int iValue = 0;

  printf("Enter a number : ");
  scanf("%d",&iValue);

  CheckNumber(iValue);

  return EXIT_SUCCESS;
}