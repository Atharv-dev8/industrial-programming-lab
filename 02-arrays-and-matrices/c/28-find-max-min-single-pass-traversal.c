// problem : Accept Array from user and find the maximum and minimum element of the array

#include<stdio.h>
#include<stdlib.h>

void maxMin(int Arr[], int iLength)
{
    int iMin = 0, iMax= 0, iCnt = 0;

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

    printf("Thr Minimun is : %d\n", iMin);
    printf("Thr Maximum is : %d\n", iMax);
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

    maxMin(ptr, iSize);

    free(ptr);
}