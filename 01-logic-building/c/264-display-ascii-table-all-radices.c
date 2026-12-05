// write a program which Display ASCII Table



#include <stdio.h>
#include <stdlib.h>

void DisplayAscii()
{
   printf("Dec\t Hex\t Octal\t Symbol\t");
  for(int i = 0;i<=127;i++)
  {
   
    if(i<32 || i == 127)
    {
      printf("NA\n");
    }
    else
    {
      printf("%d\t %x\t %o\t %c\t \n",i,i,i,i);
    }
  }
}

int main()
{

    DisplayAscii();

    return EXIT_SUCCESS;
}