// write a program which accept a string and a character from user and count the frequency of that character
// Input : "Jay Shri Ganesh"  & e
// Output : 1

#include <stdio.h>
#include <stdlib.h>

int CheckChar(char *str, char ch)
{
    int iCount = 0;

   while(*str != '\0')
   {
    if(*str == ch)
    {
        iCount++;
    }
    str++;
   }
    return iCount;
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
   printf("Frequency Of That Character Is : %d",iRet);
 
    return EXIT_SUCCESS;
}