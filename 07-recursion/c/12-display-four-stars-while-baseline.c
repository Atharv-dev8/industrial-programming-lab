#include<stdio.h>
#include<stdlib.h>

void display()
{
    int iCnt = 0;

    iCnt = 1;
    while(iCnt <= 4)
    {
        printf("*\n");
        iCnt ++;
    }
}

int main()
{
    display();

    printf("end of main\n");

    return EXIT_SUCCESS;
}