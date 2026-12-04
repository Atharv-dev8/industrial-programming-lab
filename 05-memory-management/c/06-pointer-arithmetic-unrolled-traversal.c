#include <stdio.h>
#include <stdlib.h>

void Display(int *str )
{
    printf("%d\n",*str);

    str++;
    printf("%d\n",*str);

    str++;
    printf("%d\n",*str);

    str++;
    printf("%d\n",*str);
    
    str++;
    printf("%d\n",*str);
    
}

int main()
{
    int Arr[5] = {11,21,51,101,111};

    Display(Arr);       //Display(100)

    return EXIT_SUCCESS;
}