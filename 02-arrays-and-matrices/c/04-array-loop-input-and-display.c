#include <stdio.h>
#include <stdlib.h>

int main()
{
    int Arr[4] = {0};

    printf("Enter the elements of array : \n");
    for(int i=0;i<4;i++)
    {
        scanf("%d",&Arr[i]);
    } 
    printf("Entered array element are : \n");

    for(int i=0;i<4;i++)
    {
        printf("%d\n",Arr[i]);
    } 
    return EXIT_SUCCESS;
}