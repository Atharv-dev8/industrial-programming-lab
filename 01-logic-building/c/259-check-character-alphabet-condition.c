// write a program which accept a character from user and tell it is alphabet or not
// Input  : A
// Output : True

#include <stdio.h>
#include <stdlib.h>

bool CheckAlphabet(char chh)
{
  if((chh>='A' || chh>='a') && (chh<='Z' || chh<='z'))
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