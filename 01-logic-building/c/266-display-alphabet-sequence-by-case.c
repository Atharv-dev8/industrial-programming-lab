// write a program which Daccept a character or aplhabet from user if it is char then print as it is otherwise if it aplhabet uppercase then print all alphabet till z for lowercase print it in reverse order til a



#include <stdio.h>
#include <stdlib.h>

void DisplayAlphabet(char chh)
{
  int iCount = 0;
  if(chh>=65 && chh<=90)
  {
    for(iCount = chh; iCount<='Z';iCount++)
    {
      printf("%c\t",iCount);
    }
  }
  else if(chh>=97 && chh<=122)
  {
    for(iCount=chh;iCount>='a';iCount--)
    {
      printf("%c\t",iCount);
    }
  }
  else
  {
    printf("%c",chh);
  } 
}

int main()
{
   char ch = '\0';

   printf("Enter a character : ");
   scanf("%c",&ch);

   DisplayAlphabet(ch);

   return EXIT_SUCCESS;
}