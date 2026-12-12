#include <stdio.h>
#include <stdlib.h>

#pragma pack(1)
struct node
{
    int data;   
    struct node *next;
}; 

int main()
{
    struct node obj1,obj2,obj3;

    struct node *head = NULL;

    obj1.data = 11;
    obj2.data = 21;
    obj3.data = 51;

    obj1.next = &obj2;
    obj2.next = &obj3;
    obj3.next = NULL;

    printf("%d\n",obj1.data); //11
    printf("%d\n",obj2.data); //21
    printf("%d\n",obj3.data); //51
    
    return EXIT_SUCCESS;
}