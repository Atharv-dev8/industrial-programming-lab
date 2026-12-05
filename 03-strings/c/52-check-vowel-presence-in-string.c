// write a program which accept a string and tell dstring contain vowel or not
// Input : "Jay Shri Ganesh"  
// Output : 7  [10-3]

#include <stdio.h>
#include <stdlib.h>

bool CountDifference(char *str)
{

   while(*str != '\0')
   {
       if(*str == 'a' || *str == 'A'||
          *str == 'e' || *str == 'E'||
          *str == 'i' || *str == 'I'||
          *str == 'o' || *str == 'O'||
          *str == 'u' || *str == 'U')
          {
            return true;
          }
        str++;
   }
   return false;
   
}

int main()
{
    char ARR[40];
    bool bRet= false;
    
    
    printf("Enter A String : ");
    scanf("%[^\n]s",ARR);
    
    bRet =CountDifference(ARR);

    if(bRet == true)
    {
        printf("True");
    }
    else
    {
        printf("False");
    }
  

    return EXIT_SUCCESS;
}