// problem :replace all even element by 0 and replace all odd element by 1 in array without if else

#include<stdio.h>
#include<stdlib.h>

void update(int Arr[], int iLength)
{
    int iCnt = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        Arr[iCnt] = Arr[iCnt] % 2;
    }
}

int main()
{
    int *ptr = NULL;
    int iSize = 0;
    int iCnt = 0;
    
    printf("Enter the Number of Elments :\n");
    scanf("%d", &iSize);

    ptr = (int *) malloc(sizeof(int) * iSize);

    printf("ENter the Elments: \n");
    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        scanf("%d", &ptr[iCnt]);
    }

    update(ptr, iSize);

    printf("Updated Array is: \n");

    printf("|");
    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        printf(" %d |", ptr[iCnt]);
    }

    printf("\n");

    free(ptr);
}