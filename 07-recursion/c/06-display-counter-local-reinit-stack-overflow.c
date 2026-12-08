#include<stdio.h>
#include<stdlib.h>

void display()
{
    int iCnt = 0;       //declaration problem

    printf("Jay Ganesh...%d\n", iCnt);
    iCnt ++;          
    display();                      //stack overflow due to local variable
}

int main()
{
    display();

    return EXIT_SUCCESS;
}