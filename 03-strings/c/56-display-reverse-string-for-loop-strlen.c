//problem : display reverse string 

#include<stdio.h>
#include<stdlib.h>
#include<string.h>

void revDisplay(char *str)
{
    int iCnt = 0;
    int iLength = 0;

    iLength = strlen(str);
    for(iCnt = iLength; iCnt >= 0; iCnt--)
    {
        printf("%c", str[iCnt]);
    }

    printf("\n");
}

int main()
{
    char Arr[50] = {'\0'};

    printf("Enter the String :\n");
    scanf("%[^'\n']s", Arr);

    revDisplay(Arr);

    return EXIT_SUCCESS;
}