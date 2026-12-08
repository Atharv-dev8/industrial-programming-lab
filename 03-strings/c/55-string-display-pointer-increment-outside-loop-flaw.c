//problem : display string using characters

#include<stdio.h>
#include<stdlib.h>

void display(char *str)
{
    while(*str != '\0')
    {
        printf("%c", *str);
    }
    str++;
    printf("\n");
}

int main()
{
    char Arr[50] = {'\0'};

    printf("Enter the String :\n");
    scanf("%[^'\n']s", Arr);

    display(Arr);

    return EXIT_SUCCESS;
}