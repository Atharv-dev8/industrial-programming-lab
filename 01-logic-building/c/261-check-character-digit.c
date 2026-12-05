// write a program which accept a digit from user and tell it is digit or not
// Input  : 8
// Output : True

#include <stdio.h>
#include <stdlib.h>

bool CheckAlphabet(char chh)
{
  if(chh>='0' && chh <= '9')
  {
    return true;
  }
  return false;
}

int main()
{
    char ch = '\0';
    bool bRet = false;
    printf("Enter A Character : ");
    scanf(" %c",&ch);

  bRet = CheckAlphabet(ch);

  if(bRet == true)
  {
    printf("True\n");
  }
  else
  {
    printf("False\n");
  }

    return EXIT_SUCCESS;
}