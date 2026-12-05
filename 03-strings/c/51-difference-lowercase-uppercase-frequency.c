// write a program which accept a string and tell difference in frequency of their capital and small letter
// Input : "Jay Shri Ganesh"  
// Output : 7  [10-3]

#include <stdio.h>
#include <stdlib.h>

int CountDifference(char *str)
{
    int iCntC = 0;
    int iCntS = 0;

   while(*str != '\0')
   {
        if(*str>='a' && *str<='z')
        {
            iCntC++;
        }
        else if(*str>='A'&& *str<='Z')
        {
            iCntS++;
        }
        str++;
   }
   return iCntC-iCntS;
}

int main()
{
    char ARR[40];
    
    int iRet = 0;
    printf("Enter A String : ");
    scanf("%[^\n]s",ARR);
    
    iRet =CountDifference(ARR);
    printf("difference in frequency is  : %d",iRet);

    return EXIT_SUCCESS;
}