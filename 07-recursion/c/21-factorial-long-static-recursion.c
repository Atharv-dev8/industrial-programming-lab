#include<stdio.h>
#include<stdlib.h>

long int factorial(int iNo)
{
    static int iCnt = 1;
    static long int iFact = 1;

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
    long int lRet = 0;

    printf("enter the Number: \n");
    scanf("%d", &iValue);

    lRet = factorial(iValue);

    printf("factorial is : %ld\n", lRet);

    return EXIT_SUCCESS;
}