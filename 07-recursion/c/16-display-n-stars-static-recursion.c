#include<stdio.h>
#include<stdlib.h>

void display(int iNo)
{
    static int iCnt = 1;

    if(iCnt <= iNo)
    {
        printf("*\n");
        iCnt ++;
        display(iNo);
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