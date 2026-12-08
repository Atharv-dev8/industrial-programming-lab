#include<stdio.h>
#include<stdlib.h>

void display()
{
    static int iCnt = 1;      //issue resolved due to static storage class
    //trying to convert while loop into recursion
    if(iCnt <= 3)
    {
        printf("Jay Ganesh...\n");
        iCnt++;
        display();              
    }
}

int main()
{
    display();

    printf("end of main\n");

    return EXIT_SUCCESS;
}