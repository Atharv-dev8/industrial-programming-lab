//problem : Check whether the given number is present in array

#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

// Linear Search using while loop
bool searchElement(int Arr[], int iLength, int iNo)
{
    int iCnt = 0;
    bool bFlag = false;

    while(iCnt < iLength)
    {
        if(Arr[iCnt] == iNo)
        {
            bFlag = true;
            break;      //early exit
        }

        iCnt++;
    }

    return bFlag;
}

int main()
{
    int *ptr = NULL;
    int iSize = 0;
    int iCnt = 0;
    bool bRet = false;
    int iValue = 0;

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

    printf("Enter the NUmber You Want to Find\n");
    scanf("%d", &iValue);

    bRet = searchElement(ptr, iSize, iValue);

    if(bRet)
    {
        printf("%d Found in array\n", iValue);
    }
    else
    {
        printf("%d not Found in array\n", iValue);
    }

    free(ptr);

    return EXIT_SUCCESS;
}