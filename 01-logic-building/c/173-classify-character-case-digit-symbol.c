//write a program whick accept a character and tell it type like Lowercase, Uppercase, Digit, Special Character.

#include <stdio.h>
#include <stdlib.h>


void CheckGrade(char cChar)
{
 
        if (cChar>='a' && cChar<='z')
        {
            printf("Lowercase Alphabet");
        }
        else if(cChar>='A' && cChar<='Z')
        {
             printf("Uppercase Alphabet");
        }
        else if(cChar>='0' && cChar<='9')
        {
            printf("Entered Character Is Digit ");
        }
        else
        {
            printf("It Is Special Character");
        }

    
   


}
int main()
{
  char cValue = '\0';

  printf("Enter Character : ");
  scanf("%c",&cValue);

  CheckGrade(cValue);

  return EXIT_SUCCESS;
}