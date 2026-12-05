// write a program which accept a string from user and convert it into lower case
// Input : "JAY SHRI GANESH"
// Output : "jay shri ganesh"

#include <stdio.h>
#include <stdlib.h>

void Strtolwec(char *str)
{
   for(str = str;*str !='\0';str++)
    {
        if(*str >= 'A' && *str <= 'Z')
        {
            *str = *str +32;
        }
    }
}

int main()
{
    char ARR[40];

    printf("Enter A String : ");
    scanf("%[^\n]s",ARR);

    Strtolwec(ARR);
    printf("LowerCase String Is:%s \n",ARR);    
    return EXIT_SUCCESS;
}