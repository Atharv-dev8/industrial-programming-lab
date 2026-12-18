#include <stdio.h>
#include <stdlib.h>

#pragma pack(1)
typedef struct node
{
    int data;
    struct node *next;
    struct node *prev;      //$
}NODE , * PNODE , ** PPNODE;

void InsertFirst(PPNODE first, int iNo)
{

}

void InsertLast(PPNODE first,int iNo)
{

}

void DeleteFirst(PPNODE first)
{

}

void DeleteLast(PPNODE first)
{

}

void Display(PNODE first)
{

}

int Count(PNODE first)
{
    return 0;
}

void InsertAtPos(PPNODE first,int iNo,int iPos)
{

}

void DeleteAtPos(PPNODE first,int iNo,int iPos)
{

}




int main()
{
    PNODE head = NULL;

    return EXIT_SUCCESS;
}