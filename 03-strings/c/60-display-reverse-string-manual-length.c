//problem : display reverse string 

#include<stdio.h>
#include<stdlib.h>

void revDisplay(char *str)
{
    int iCnt = 0;
    int iLength = 0;

    //iLength = strlen(str);
    while(*str != '\0')
    {
        iLength++;
        str++;
    }

    str= str + iLength-1;
    
    while(iLength != 0)
    {
        printf("%c", *str);
        str--;
        iLength--;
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