// write a program which accept a string and count its capital letter
// Input : "Jay Shri Ganesh"  
// Output : 3

#include <stdio.h>
#include <stdlib.h>

int CountCapital(char *str)
{
    int iCnt = 0;

   while(*str != '\0')
   {
        if(*str>='A' && *str<='Z')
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
    
    iRet =CountCapital(ARR);
    printf("total Capital letter in string are  : %d",iRet);

    return EXIT_SUCCESS;
}