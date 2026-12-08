#include<stdio.h>
#include<stdlib.h>

//input : 4
//output : 24 (1*2*3*4)

int factorial(int iNo)
{
    int iCnt = 0;
    int iFact = 0;

    iCnt = 1;
    iFact = 1;

    while(iCnt <= iNo)
    {
        iFact *= iCnt;
        iCnt ++;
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

    printf("Factorial is : %d\n", iRet);

    return EXIT_SUCCESS;
}