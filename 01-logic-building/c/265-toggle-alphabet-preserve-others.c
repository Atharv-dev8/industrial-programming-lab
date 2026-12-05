// write a program which Daccept a character or aplhabet from user if it is char then print as it is otherwise print its corresponding uppercase or lowercase



#include <stdio.h>
#include <stdlib.h>

void DisplayAlphabet(char chh)
{
  if(chh>='A' && chh<='Z')
  {
    printf("%c",chh+32);
  }
  else if(chh>='a' && chh<='z')
  {
    printf("%c",chh-32);
  }
  else
  {
    printf("%c",chh);
  }
}

int main()
{
   char ch = '\0';

   printf("Enterv a character : ");
   scanf("%c",&ch);

   DisplayAlphabet(ch);

   return EXIT_SUCCESS;
}