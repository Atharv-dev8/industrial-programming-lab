#include <stdio.h>
#include <stdlib.h>

void Display(int *str )
{
    printf("%d\n",str[0]);
    printf("%d\n",str[1]);
    printf("%d\n",str[2]);
    printf("%d\n",str[3]);
    printf("%d\n",str[4]);

}

int main()
{
    int Arr[5] = {11,21,51,101,111};

    Display(Arr);       //Display(100)

    return EXIT_SUCCESS;
}