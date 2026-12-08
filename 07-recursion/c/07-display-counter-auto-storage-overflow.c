#include<stdio.h>
#include<stdlib.h>

void display()
{
    auto int iCnt = 0;       //auto storage class is inappropriate declaration for recursion
    //every var in c is by default auto 
    
    //if the local var is auto its memory is allocated to stack frame of function

    printf("Jay Ganesh...%d\n", iCnt);
    iCnt ++;          
    display();                      //stack overflow 
}

int main()
{
    display();

    return EXIT_SUCCESS;
}