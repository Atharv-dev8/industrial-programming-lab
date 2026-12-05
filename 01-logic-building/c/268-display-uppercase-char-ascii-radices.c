// write a program which Daccept a alphabet from user and display its ascii decimal, hexadecimal, octal value



#include <stdio.h>
#include <stdlib.h>

void DisplayValues(char chh)
{
  if( chh >='A' && chh<= 'Z')
  {
    printf("Decimal : %d\n",chh);
    printf("Hexadecimal : 0X%x\n",chh);
    printf("Octal : %o\n",chh);

  }
}

int main()
{
   char ch = '\0';

   printf("Enter a character : ");
   scanf("%c",&ch);

   DisplayValues(ch);

   return EXIT_SUCCESS;
}