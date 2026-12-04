//write a program whick accept one Character from user and check it is vowel or not

#include <stdio.h>
#include <stdlib.h>
typedef int BOOL;
#define TRUE 1
#define FALSE 0

BOOL   CheckVowel(char  CValue)
{
  if (CValue == 'a'||
      CValue == 'e'||
      CValue == 'i'||
      CValue == 'o'||
      CValue == 'u'||
      CValue == 'A'||
      CValue == 'E'||
      CValue == 'I'||
      CValue == 'O'||
      CValue == 'U'
     )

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
  char cValue = '\0';
  BOOL bRet = FALSE;

  printf("Enter a Character : ");
  scanf("%c",&cValue);

  bRet = CheckVowel(cValue);

  if (bRet == TRUE)
  {
    printf("character is vowel \n");
  }
  else
  {
    printf("character is not a vowel \n");
  }

    

  return EXIT_SUCCESS;
}