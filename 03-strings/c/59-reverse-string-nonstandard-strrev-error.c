//problem : reverse the string 

#include<stdio.h>
#include<stdlib.h>
#include<string.h>

int main()
{
    char Arr[50] = {'\0'};

    printf("Enter the String :\n");
    scanf("%[^'\n']s", Arr);

    strrev(Arr);

    printf("reverse string is : %s\n", Arr);

    return EXIT_SUCCESS;
}