#include<stdio.h>
#include<stdlib.h>

//iteration using while
void display()
{
    int iCnt = 0;

    iCnt = 1;
    while(iCnt <= 3)
    {
        printf("Jay Ganesh...\n");
        iCnt++;
    }
}

int main()
{
    display();

    return EXIT_SUCCESS;
}