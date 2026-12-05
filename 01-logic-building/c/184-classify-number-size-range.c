//write a program whick accept one number from user and print its range
//Input : 75
//Output : Medium
#include <stdio.h>
#include <stdlib.h>


void Number(int iNo)
{
  if(iNo>0 && iNo<=50)
  {
    printf("Small\n");
  }
  else if(iNo>50 && iNo<=100)
  {
    printf("Medium\n");
  }
  else if(iNo>100)
  {
    printf("Large\n");
  }
}
int main()
{
  int iValue = 0;

  printf("Enter a number : ");
  scanf("%d",&iValue);

  Number(iValue);

  return EXIT_SUCCESS;
}