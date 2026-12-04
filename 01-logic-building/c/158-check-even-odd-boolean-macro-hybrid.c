//program to check whether no is even or odd

#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
typedef int BOOL;
#define TRUE 1
#define FALSE 0

bool CheckEven(int iNo)
{
  if ((iNo % 2) == 0)
  {
    return TRUE;
  }
  else
  {
    return FALSE;
  }
  
}
int main()
{
  int iValue = 0;
  bool bRet = false;  //it is good programming practice to set bool default value false
  
  printf("Enter Number : \n");
  scanf("%d",&iValue);

  bRet = CheckEven(iValue);

  if (bRet == TRUE)
  {
    printf("no is even");
  }
  else
  {
    printf("no is odd");
  }
  

    return EXIT_SUCCESS;
}