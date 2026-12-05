//write a program whick accept a number from user and print its digit in reverse order
//Input : 2000
//Output : 0002 
#include <stdio.h>
#include <stdlib.h>


void ReverseNumber(int iNo)
{
  int iDigit = 0;

  while(iNo != 0)
  {
      iDigit = iNo % 10;
      printf("%d\n",iDigit);
      iNo = iNo/10;
  }
}
int main()
{
  int iValue1 = 0;

  printf("Enter a number : ");
  scanf("%d",&iValue1);


  ReverseNumber(iValue1);

  return EXIT_SUCCESS;
}