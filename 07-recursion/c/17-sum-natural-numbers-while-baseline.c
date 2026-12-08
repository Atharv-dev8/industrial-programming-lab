#include<stdio.h>
#include<stdlib.h>

//input : 4
//output : 10 (1+2+3+4)

int addition(int iNo)
{
    int iCnt = 0;
    int iSum = 0;

    iCnt = 1;

    while(iCnt <= iNo)
    {
        iSum += iCnt;
        iCnt ++;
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