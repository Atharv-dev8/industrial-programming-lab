// write a program which accept a string and a character from user and return the index of last occurence character
// Input : "Jay Shri Ganesh"  & e
// Output : 11

#include <stdio.h>
#include <stdlib.h>

int CheckChar(char *str, char ch)
{
    int iidx = 0;
    int lastidx = -1;

   while(*str != '\0')
   {
    if(*str == ch)
    {
        lastidx = iidx;
    }
    str++;
    iidx++;
  
   }
      return lastidx;
}

int main()
{
    char ARR[40];
    char chh = '\0';
    int iRet = 0;
    printf("Enter A String : ");
    scanf("%[^\n]s",ARR);

    printf("Enter a character : ");
    scanf(" %c",&chh);

   iRet =CheckChar(ARR,chh);
   printf("Index Of That Character Is : %d",iRet);

    return EXIT_SUCCESS;
}