#include<stdio.h>
#include<stdlib.h>

void display()
{
    static int iCnt = 0;    //local static storage class decalration is allowed c 
    //static local var prserves the value of var accros the function calls 

    printf("Jay Ganesh...%d\n", iCnt);
    iCnt ++;          
    display();                      //stack overflow due to missing base condition 
}

int main()
{
    display();

    return EXIT_SUCCESS;
}