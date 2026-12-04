//program to take input from user and print * which is equalt to that number

#include <stdio.h>
#include <stdlib.h>


void Display(int iNo)
{
  int iCnt =1;
  while(iCnt<=iNo)
  {
    printf("*");  
    iCnt++;
  }

}
int main()
{
  int iValue = 0;
  scanf("%d",&iValue);

  Display(iValue);

    return EXIT_SUCCESS;
}