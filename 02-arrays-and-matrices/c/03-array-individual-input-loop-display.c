#include <stdio.h>
#include <stdlib.h>

int main()
{
    int Arr[4] = {0};

    printf("Enter the elements of array : \n");
    scanf("%d",&Arr[0]);
    scanf("%d",&Arr[1]);
    scanf("%d",&Arr[2]);
    scanf("%d",&Arr[3]);

    printf("Entered array element are : \n");

    for(int i=0;i<4;i++)
    {
        printf("%d\n",Arr[i]);
    } 
    return EXIT_SUCCESS;
}