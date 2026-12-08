//problem : Count total number of even integers from array

#include<stdio.h>
#include<stdlib.h>

int evenCount(int Arr[], int iLength)
{
    int iCnt = 0;
    int iCount = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] % 2 == 0)
        {
            iCount++;
        }
    }

    return iCount;
}

int main()
{
    int *ptr = NULL;
    int iSize = 0;
    int iCnt = 0;
    int iRet = 0;

    printf("Enter The Number of Elements: \n");
    scanf("%d", &iSize);

    ptr = (int*)malloc(sizeof(int)*iSize);
    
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

    iRet = evenCount(ptr, iSize);

    printf("Number of Even Elments from Array are: %d\n", iRet);

    free(ptr);

    return EXIT_SUCCESS;
}