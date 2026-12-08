#include<stdio.h>
#include<stdlib.h>

void display()
{
    auto int iCnt = 0;      //issue due to auto storage class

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