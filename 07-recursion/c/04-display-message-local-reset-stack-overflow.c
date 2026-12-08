#include<stdio.h>
#include<stdlib.h>

void display()
{
    int iCnt = 0;

    iCnt = 1;

    //trying to convert while loop into recursion
    if(iCnt <= 3)
    {
        printf("Jay Ganesh...\n");
        iCnt++;
        display();              //stack overflow
    }
}

int main()
{
    display();

    return EXIT_SUCCESS;
}