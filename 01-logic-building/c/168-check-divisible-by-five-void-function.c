//write a program in it take input from user and check it is Divsible 5 or not

#include <stdio.h>
#include <stdlib.h>


void CheckDivisiblity(int iNo)
{
    if((iNo %5)  == 0)
    {
        printf("%d Is Divisible By 5", iNo);
    }
    else
    {
        printf("Entered Number Is Not Divisible By 5");
    }
}
int main()
{
    int iValue = 0;

    printf("enter a number : ");
    scanf("%d",&iValue);

    CheckDivisiblity(iValue);



    return EXIT_SUCCESS;
}