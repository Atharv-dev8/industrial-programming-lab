// problem : Reverse the array

#include<stdio.h>
#include<stdlib.h>

void reverse(int Arr[], int iLength)
{
    int iTemp = 0;
    int *iStart = NULL;
    int *iEnd = NULL;

    iStart = Arr;
    iEnd = &Arr[iLength - 1];
    while(iStart < iEnd)
    {
        iTemp = *iStart;
        *iStart = *iEnd;
        *iEnd = iTemp;
        iStart++;
        iEnd--;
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

    reverse(ptr, iSize);

    printf("Updated Array is: \n");

    printf("|");
    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        printf(" %d |", ptr[iCnt]);
    }

    printf("\n");

    free(ptr);
}