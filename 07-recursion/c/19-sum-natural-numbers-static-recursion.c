#include<stdio.h>
#include<stdlib.h>

int addition(int iNo)
{
    static int iCnt = 1;
    static int iSum = 0;

    if(iCnt <= iNo)
    {
        iSum += iCnt;
        iCnt ++;
        addition(iNo);
    }

    return iSum;
}

int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("enter the Number: \n");
    scanf("%d", &iValue);

    iRet = addition(iValue);

    printf("Addition is : %d\n", iRet);

    return EXIT_SUCCESS;
}