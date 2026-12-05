// write a program which accept a character from user on that basis pls tell there exam time accprding to their divison
// Input  : A
// Output : 7AM
//input : B
//output : 8:30AM

#include <stdio.h>
#include <stdlib.h>

void DisplaySchedule(char chh)
{
  if(chh == 'A' || chh == 'a')
  {
    printf("7AM");
  }
  else if(chh == 'B' || chh == 'b')
  {
    printf("8:30AM");
  }
  else if(chh == 'C' || chh == 'c')
  {
    printf("9:20AM");
  }
  else if(chh == 'D' || chh == 'd')
  {
    printf("10:30AM");
  }
  else
  {
    printf("Invalid Input");
  }
}

int main()
{
    char ch = '\0';
    printf("Enter Your Divison : ");
    scanf(" %c",&ch);

    DisplaySchedule(ch);

    return EXIT_SUCCESS;
}