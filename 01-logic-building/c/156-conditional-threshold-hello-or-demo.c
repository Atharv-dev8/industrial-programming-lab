//program to take input from user and number is less than 10 then print hello else demo

#include <stdio.h>
#include <stdlib.h>


void Display(int iNo)
{
  if (iNo<10)
  {
    printf("Hello");
  }
  else
  {
    printf("Demo");
  }
  
}


int main()
{
  int iValue = 0;
  scanf("%d",&iValue);

  Display(iValue);

    return EXIT_SUCCESS;
}