//write a program whick accept one Character from user and convert it case;

#include <stdio.h>
#include <stdlib.h>


void DisplayConvert(char  CValue)
{
  if (CValue>='a' && CValue<='z')
  {
    printf("%c", CValue - 32);
  }
  else if(CValue>='A' && CValue<='Z')
  {
    printf("%c",CValue + 32);
  }
  
  

}
int main()
{
  char cValue = '\0';

  printf("Enter a Character : ");
  scanf("%c",&cValue);

  DisplayConvert(cValue);

  return EXIT_SUCCESS;
}