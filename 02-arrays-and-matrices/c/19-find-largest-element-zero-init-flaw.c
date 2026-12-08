//problem : Find out largest element from array

#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

int largest(int Arr[], int iLength)
{
    int iLargest = 0;
    int iCnt = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] > iLargest)
        {
            iLargest = Arr[iCnt];
        }
    }

    return iLargest;
}

int main()
{
    int *ptr = NULL;
    int iSize = 0;
    int iCnt = 0;
    int iRet = 0;

    printf("Enter The Number of Elements: \n");
    scanf("%d", &iSize);

    ptr = (int*)malloc(sizeof(int) * iSize);
    
    if(NULL == ptr)
    {
        printf("Error : Unable to allocate the memory\n");
        return EXIT_FAILURE;
    }

    printf("Enter The Elements: \n");
    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        scanf("%d",&ptr[iCnt]);
    }

    iRet = largest(ptr, iSize);

    printf("Largest Element is: %d\n", iRet);

    free(ptr);

    return EXIT_SUCCESS;
}