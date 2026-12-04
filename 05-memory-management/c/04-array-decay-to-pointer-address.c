#include <stdio.h>
#include <stdlib.h>

void Display(int *str )
{
    printf("%d\n",str);
}

int main()
{
    int Arr[5] = {10,20,30,40,50};

    Display(Arr);       //Display(100)

    return EXIT_SUCCESS;
}