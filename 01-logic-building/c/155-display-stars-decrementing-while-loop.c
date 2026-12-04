//program to take input from user and print * which is equalt to that number

#include <stdio.h>
#include <stdlib.h>


void Disaplay(int iNo)
{
  int iCnt =1;
  while(iCnt<=iNo)
  {
    printf("*");  
    iNo--;
  }

}
int main()
{
  int iValue = 0;
  scanf("%d",&iValue);

  Disaplay(iValue);

    return EXIT_SUCCESS;
}