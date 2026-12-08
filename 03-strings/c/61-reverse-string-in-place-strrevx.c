//problem : reverse the string 

#include<stdio.h>
#include<stdlib.h>

void strrevx(char *str)
{
    int iLength = 0;
    char *start = NULL;
    char *end = NULL;
    char temp = '\0';

    start = str;
    while(*str != '\0')
    {
        str++;
        iLength++;
    }

    str--;
    end = str;

    while(start < end)
    {
        temp = *start;
        *start = *end;
        *end = temp;
        start++;
        end--;
    }
}

int main()
{
    char Arr[50] = {'\0'};

    printf("Enter the String :\n");
    scanf("%[^'\n']s", Arr);

    strrevx(Arr);

    printf("reverse string is : %s\n", Arr);

    return EXIT_SUCCESS;
}