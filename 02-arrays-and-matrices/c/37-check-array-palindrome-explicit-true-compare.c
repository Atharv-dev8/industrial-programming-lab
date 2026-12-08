// problem : Check whther array is palindrome

#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

bool checkPal(int Arr[], int iLength)
{
    int *iStart = NULL;
    int *iEnd = NULL;
    bool bFlag = false;

    bFlag = true;
    iStart = Arr;
    iEnd = &Arr[iLength - 1];
    while(iStart < iEnd)
    {
        if(*iStart != *iEnd)
        {
            bFlag = false;
            break;
        }
        iStart++;
        iEnd--;
    }

    return bFlag;
}

int main()
{
    int *ptr = NULL;
    int iSize = 0;
    int iCnt = 0;
    bool bRet = false;
    
    printf("Enter the Number of Elments :\n");
    scanf("%d", &iSize);

    ptr = (int *) malloc(sizeof(int) * iSize);

    printf("ENter the Elments: \n");
    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        scanf("%d", &ptr[iCnt]);
    }

    bRet = checkPal(ptr, iSize);

    if(bRet == true)
    {
        printf("The Array is Palindrome\n");
    }
    else
    {
        printf("The Array is not Palindrome\n");
    }

    free(ptr);
}