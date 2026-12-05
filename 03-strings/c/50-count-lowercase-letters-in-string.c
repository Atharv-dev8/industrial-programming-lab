// write a program which accept a string and count its small letter
// Input : "Jay Shri Ganesh"  
// Output : 10

#include <stdio.h>
#include <stdlib.h>

int CountSmall(char *str)
{
    int iCnt = 0;

   while(*str != '\0')
   {
        if(*str>='a' && *str<='z')
        {
            iCnt++;
        }
        str++;
   }
   return iCnt;
}

int main()
{
    char ARR[40];
    
    int iRet = 0;
    printf("Enter A String : ");
    scanf("%[^\n]s",ARR);
    
    iRet =CountSmall(ARR);
    printf("total small letter in string are  : %d",iRet);

    return EXIT_SUCCESS;
}