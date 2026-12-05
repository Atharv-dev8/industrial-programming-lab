// write a program which accept a string from user and count its void spaces
// Input : "Jay Shri Ganesh"
// Output : 2

#include <stdio.h>
#include <stdlib.h>

int DisplayDigit(char *str)
{
   int iCount = 0;

   for(str = str;*str !='\0';str++)
    {
        if(*str == ' ')
        {
            iCount++;
        }
    }
    return iCount;
}

int main()
{
    char ARR[40];
    int iRet = 0;

    printf("Enter A String : ");
    scanf("%[^\n]s",ARR);

    iRet = DisplayDigit(ARR);
    printf("Void Spaces in String is : %d",iRet);
  
    return EXIT_SUCCESS;
}