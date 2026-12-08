#include<stdio.h>
#include<stdlib.h>

void display(int iNo)
{
    int iCnt = 0;

    iCnt = 1;
    while(iCnt <= iNo)
    {
        printf("*\n");
        iCnt ++;
    }
}

int main()
{
    int iValue = 0;

    printf("enter the Frequency: \n");
    scanf("%d", &iValue);

    display(iValue);

    printf("end of main\n");

    return EXIT_SUCCESS;
}