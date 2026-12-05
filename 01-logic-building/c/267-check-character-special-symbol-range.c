// write a program which Daccept a character check whether it is special symbol or not


#include <stdio.h>
#include <stdlib.h>

bool DisplayAlphabet(char chh)
{
  if(chh>='!' && chh<='*')
  {
    return true;
  }
  return false;
}

int main()
{
   char ch = '\0';
   bool bRet = false;

   printf("Enterv a character : ");
   scanf("%c",&ch);

   bRet = DisplayAlphabet(ch);

   if(bRet== true)
   {
    printf("it is special symbol");
   }
   else
   {
    printf("it is not special symbol");
   }
   return EXIT_SUCCESS;
}