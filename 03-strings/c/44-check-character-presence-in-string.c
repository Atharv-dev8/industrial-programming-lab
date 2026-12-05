// write a program which accept a string and a character from user and check tyhe character ius present in string or not
// Input : "Jay Shri Ganesh"  & e
// Output : true

#include <stdio.h>
#include <stdlib.h>

bool CheckChar(char *str, char ch)
{
   while(*str != '\0')
   {
    if(*str == ch)
    {
        return true;
    }
    str++;
   }
    return false;
}

int main()
{
    char ARR[40];
    char chh = '\0';
    bool bRet = false;
    printf("Enter A String : ");
    scanf("%[^\n]s",ARR);

    printf("Enter a character : ");
    scanf(" %c",&chh);

   bRet =CheckChar(ARR,chh);
    if(bRet == true)
    {
        printf("True");
    }
    else
    {
        printf("False");
    }

    return EXIT_SUCCESS;
}