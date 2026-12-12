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
    struct node *temp = NULL;
    int iCount = 0;

    obj1.data = 11;
    obj2.data = 21;
    obj3.data = 51;

    obj1.next = &obj2;
    obj2.next = &obj3;
    obj3.next = NULL;

    head = &obj1;
    temp = head;    //temp = copy of head

    while(temp != NULL)
    {
        iCount++;
        temp = temp->next;  
    }
    printf("no of nodes are : %d\n",iCount);


    return EXIT_SUCCESS;
}