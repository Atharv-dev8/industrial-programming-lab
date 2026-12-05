// write a program which accept a string and a character from user and reverse the string
// Input : "Jay Shri Ganesh"  & e
// Output : 11

#include <stdio.h>
#include <stdlib.h>

void ReverseString(char *str)
{
  char *start = str;
  char *end = str;
  char ctemp = '\0';

  while(*end != '\0')
  {
    end++;
  }
  end--;
  while(start<end)
  {
    ctemp = *end;
    *end = *start;
    *start = ctemp;
    start++;
    end--;
  }
  printf("%s",str);

  
}

int main()
{
    char ARR[40];
 
    printf("Enter A String : ");
    scanf("%[^\n]s",ARR);

    ReverseString(ARR);


    return EXIT_SUCCESS;
}