#include<stdio.h>
#include<stdlib.h>

//recursion without using static storage class 
void display(int iCnt)
{
    if(iCnt <= 0)
    {
        return;
    }

    printf("Jay Ganesh...\n");

    display(iCnt - 1);
}

int main()
{
    display(3);

    printf("end of main\n");
    
    return EXIT_SUCCESS;
}