//write a program whick accept a number from user and print that pattern
//Input :   5
//Output : A B C D E 

#include <stdio.h>
#include <stdlib.h>

void Pattern(int iNo)
{
  char ch = '\0';

  for(ch='A';ch<='A'+iNo-1;ch++)
  {
    printf("%c\t",ch);
  } 
}

int main()
{
  int iValue1 = 0;


  printf("Enter a Number : ");
  scanf("%d",&iValue1);

  Pattern(iValue1);
  
  return EXIT_SUCCESS;
}