//problem : Count total number of Even and odd integers from array

#include<stdio.h>
#include<stdlib.h>

void evenOddCount(int Arr[], int iLength)
{
    int iCnt = 0;
    int iCountEven = 0;
    int iCountOdd = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] % 2 == 1)
        {
            iCountOdd++;
        }
        else
        {
            iCountEven++;
        }
    }

    printf("Number of Even Elements Are : %d\n", iCountEven);
    printf("Number of Odd Elements Are : %d\n", iCountOdd);
}

int main()
{
    int *ptr = NULL;
    int iSize = 0;
    int iCnt = 0;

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

    evenOddCount(ptr, iSize);

    free(ptr);

    return EXIT_SUCCESS;
}