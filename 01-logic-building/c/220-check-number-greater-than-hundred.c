//write a program whick accept a number from user and check it is greater than 100 or not
//Input : 105
//Output :  Greater

#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>


bool Check(int iNo)
{
  if(iNo<100)
  {
    return true;
  } 
  else
  {
    return false;
  }
}
int main()
{
  int iValue1 = 0;
  bool bRet = 0;

  printf("Enter a number : ");
  scanf("%d",&iValue1);

  bRet = Check(iValue1);
  if(bRet == true)
  {
    printf("Smaller");
  }
  else
  {
    printf("Greater");
  }

  return EXIT_SUCCESS;
}