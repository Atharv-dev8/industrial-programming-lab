// write a program which accept a string from user and convert it into lower case and Upper case
// Input : "Jay Shri Ganesh"
// Output : "jAY sHRI gANESH"

#include <stdio.h>
#include <stdlib.h>

void Strtolwec(char *str)
{
   for(str = str;*str !='\0';str++)
    {
        if(*str >= 'a' && *str <= 'z')
        {
            *str = *str -32;
        }
        else if(*str >= 'A' && *str <= 'Z')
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