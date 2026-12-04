//accept two number from user and print first number times of second number

#include <stdio.h>
#include <stdlib.h>


void Display(int iNo, int Frequency)
{
  int i =0;
  for(i=1;i<=Frequency;i++)
  {
    printf("%d",iNo);
  }
  
}


int main()
{
  int iValue = 0;
  int iValue2 =0;
  printf("enter a number : ");
  scanf("%d",&iValue);

  printf("enter a frequency : ");
  scanf("%d", &iValue2);


  Display(iValue,iValue2);

    return EXIT_SUCCESS;
}