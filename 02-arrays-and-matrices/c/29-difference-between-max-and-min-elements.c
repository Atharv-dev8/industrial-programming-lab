// problem : Accept Array from user return the difference of maximum and minimum element of the array

#include<stdio.h>
#include<stdlib.h>

int maxMinDifference(int Arr[], int iLength)
{
    int iMin = 0, iMax= 0, iCnt = 0;
    int iDiff = 0;

    for(iCnt = 0, iMax = Arr[0], iMin = Arr[0]; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] > iMax)
        {
            iMax = Arr[iCnt];
        }

        if(Arr[iCnt] < iMin)
        {
            iMin = Arr[iCnt];
        }
    }

    iDiff = iMax - iMin;

    return iDiff;
}

int main()
{
    int *ptr = NULL;
    int iSize = 0;
    int iCnt = 0;
    int iRet = 0;
    
    printf("Enter the Number of Elments :\n");
    scanf("%d", &iSize);

    ptr = (int *) malloc(sizeof(int) * iSize);

    printf("ENter the Elments: \n");
    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        scanf("%d", &ptr[iCnt]);
    }

    iRet = maxMinDifference(ptr, iSize);

    printf("Differenece is : %d\n", iRet);

    free(ptr);
}