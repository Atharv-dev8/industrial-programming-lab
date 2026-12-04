//program to check whether no is divisible by 5 or not

#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
typedef int BOOL;
#define TRUE 1
#define FALSE 0

bool Check(int iNo)
{
  if ((iNo % 5) == 0)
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

  bRet = Check(iValue);

  if (bRet == TRUE)
  {
    printf("no is divisible 5");
  }
  else
  {
    printf("no is not divisible by 5");
  }
  

    return EXIT_SUCCESS;
}