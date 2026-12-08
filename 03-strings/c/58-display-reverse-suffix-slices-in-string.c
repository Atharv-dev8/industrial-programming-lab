//problem : display reverse string 

#include<stdio.h>
#include<stdlib.h>
#include<string.h>

void revDisplay(char *str)
{
    int iCnt = 0;
    int iLength = 0;

    iLength = strlen(str);

    str= str + iLength-1;
    
    while(iLength != 0)
    {
        printf("%s\n", str);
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