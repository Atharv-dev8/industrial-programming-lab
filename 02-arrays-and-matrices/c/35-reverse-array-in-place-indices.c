// problem : Reverse the array

#include<stdio.h>
#include<stdlib.h>

void reverse(int Arr[], int iLength)
{
    int iStart = 0;
    int iTemp = 0;
    int iEnd = 0;

    iStart = 0;
    iEnd = iLength-1;
    while(iStart < iEnd)
    {
        iTemp = Arr[iStart];
        Arr[iStart] = Arr[iEnd];
        Arr[iEnd] = iTemp;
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

    printf("Enter the Elments: \n");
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