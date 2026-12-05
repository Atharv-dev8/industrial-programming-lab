//write a program whick accept one number from user and print it into word
//Input : 9
//Output : Nine
#include <stdio.h>
#include <stdlib.h>


void Number(int iNo)
{
  if(iNo<0)
  {
    iNo = -iNo;
  }
  if(iNo==0)
  {
    printf("Zero\n");
  }
  else if(iNo == 1)
  {
    printf("One\n");
  }
  else if(iNo == 2)
  {
    printf("Two\n");
  }
  else if(iNo == 3)
  {
    printf("Three\n");
  }
  else if(iNo == 4)
  {
    printf("Four\n");
  }
  else if(iNo == 5)
  {
    printf("Five\n");
  }
  else if(iNo == 6)
  {
    printf("Six\n");
  }
  else if(iNo == 7)
  {
    printf("Seven\n");
  }
  else if(iNo == 8)
  {
    printf("Eight\n");
  }
  else if(iNo == 9)
  {
    printf("Nine\n");
  }
  else
  {
    printf("Invalid Number\n");
  }
}
int main()
{
  int iValue1 = 0;

  printf("Enter a number : ");
  scanf("%d",&iValue1);

  Number(iValue1);

  return EXIT_SUCCESS;
}