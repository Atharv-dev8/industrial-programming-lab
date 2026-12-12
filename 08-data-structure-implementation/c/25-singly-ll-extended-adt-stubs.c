#include <stdio.h>
#include <stdlib.h>


#pragma pack(1)
typedef struct node
{
    int data;   
    struct node *next;
}NODE, * PNODE, ** PPNODE;     

void InsertFirst(PPNODE first,int iNo)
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
   
}

void InsertAtPos(PPNODE first, int iNo, int iPos)
{

}

void DeleteAtPos(PPNODE first, int iPos)
{

}

int main()
{
    PNODE head = NULL;
    int iRet = 0;

    
    InsertFirst(&head,51);
    InsertFirst(&head,21);
    InsertFirst(&head,11);

    Display(head);

    
    iRet = Count(head);
    printf("no of node are : %d\n",iRet);
    
    
    InsertLast(&head,101);
    InsertLast(&head,111);
    InsertLast(&head,121);

    Display(head);

    iRet = Count(head);
    printf("no of node are : %d\n",iRet);   
    


    return EXIT_SUCCESS;
}