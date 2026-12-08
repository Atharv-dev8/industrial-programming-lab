#include<stdio.h>
#include<stdlib.h>

void display()
{
    printf("Jay Ganesh...\n");          
    display();                      //stack overflow as no base condition
}

int main()
{
    display();

    return EXIT_SUCCESS;
}