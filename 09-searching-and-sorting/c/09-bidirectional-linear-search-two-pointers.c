//problem : Check whether the given number is present in array

#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

// Bi-directional search
bool searchElement(int Arr[], int iLength, int iNo)
{
    int iStart = 0;
    int iEnd = 0;
    bool bFlag = false;

    iStart = 0;
    iEnd = iLength - 1;
    while(iStart <= iEnd)
    {
        if((Arr[iStart] == iNo) || (Arr[iEnd] == iNo))
        {
            bFlag = true;
            break;      //early exit
        }

        iStart++;
        iEnd--;
    }

    return bFlag;
}

//Time Complexity: O(N/2)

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