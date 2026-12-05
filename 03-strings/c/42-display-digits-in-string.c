// write a program which accept a string from user and dispaly digits in string
// Input : "Jay87Shri10Ganesh"
// Output : 8710

#include <stdio.h>
#include <stdlib.h>

void DisplayDigit(char *str)
{
   for(str = str;*str !='\0';str++)
    {
        if(*str >='0' && *str <= '9')
        {
            printf("%c",*str);
        }
      
    }
}

int main()
{
    char ARR[40];

    printf("Enter A String : ");
    scanf("%[^\n]s",ARR);

    DisplayDigit(ARR);
  
    return EXIT_SUCCESS;
}