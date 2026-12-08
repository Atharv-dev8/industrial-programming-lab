#include<stdio.h>
#include<stdlib.h>

int factorial(int iNo)
{
    static int iCnt = 1;
    static int iFact = 1;

    if(iCnt <= iNo)
    {
        iFact *= iCnt;
        iCnt ++;
        factorial(iNo);
    }

    return iFact;
}

int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("enter the Number: \n");
    scanf("%d", &iValue);

    iRet = factorial(iValue);

    printf("factorial is : %d\n", iRet);

    return EXIT_SUCCESS;
}