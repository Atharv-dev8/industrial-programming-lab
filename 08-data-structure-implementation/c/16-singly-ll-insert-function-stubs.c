#include <stdio.h>
#include <stdlib.h>


#pragma pack(1)
typedef struct node
{
    int data;   
    struct node *next;
}NODE, * PNODE, ** PPNODE;       //inline typedef

void InsertFirst(PPNODE first,int iNo)
{
    //Logic
}

void InsertLast(PPNODE first,int iNo)
{
    //Logic
}

int main()
{
    PNODE head = NULL;

    InsertFirst(&head,51);
    InsertFirst(&head,21);
    InsertFirst(&head,11);

    InsertLast(&head,101);
    InsertLast(&head,111);
    InsertLast(&head,121);


    return EXIT_SUCCESS;
}