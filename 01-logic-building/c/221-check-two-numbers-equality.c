//write a program whick accept a number from user and check it isequal or not
//Input : 12 12
//Output : equal  

#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

bool Check(int iNo1, int iNo2)
{
  if(iNo1 == iNo2)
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
  int iValue1 = 0, iValue2 = 0;
  bool bRet = 0;

  printf("Enter a number : ");
  scanf("%d",&iValue1);

  printf("Enter a number : ");
  scanf("%d",&iValue2);

  bRet = Check(iValue1,iValue2);
  if(bRet == true)
  {
    printf("Equal");
  }
  else
  {
    printf("Not Equal");
  }

  return EXIT_SUCCESS;
}