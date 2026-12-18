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
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));
    newn->data = iNo;
    newn->next = NULL;
    newn-> prev = NULL;

    if(*first == NULL)      //if LL is Empty
    {
        *first = newn;
    }
    else    //if LL contain atleast one node
    {
        newn->next = *first;

        (*first)->prev = newn;      //$

        *first = newn;
    }
}

void InsertLast(PPNODE first,int iNo)
{
    PNODE newn = NULL;
    PNODE temp = NULL;

    newn = (PNODE)malloc(sizeof(NODE));
    newn->data = iNo;
    newn->next = NULL;
    newn-> prev = NULL;

    if(*first == NULL)      //if LL is Empty
    {
        *first = newn;
    }
    else    //if LL contain atleast one node
    {
       temp = *first;

       while(temp -> next !=NULL)
       {
        temp = temp->next;
       }
       temp->next = newn;
       newn->prev = temp;       //$
       //temp ->next->prev = temp;

    }
}

void DeleteFirst(PPNODE first)
{
    PNODE temp = NULL;

    if(*first == NULL)      //if LL is Empty
    {
        return;   
    }
    else if((*first)->next == NULL) //LL contain one node
    {
        free(*first);
        *first = NULL;
    }
    else    //LL contain More than one node
    {
        temp = *first;
        *first = (*first) -> next;
        (*first) -> prev = NULL;        //$

        free(temp);
    }
}

void DeleteLast(PPNODE first)
{
    PNODE temp = NULL;

    if(*first == NULL)      //if LL is Empty
    {
        return;   
    }
    else if((*first)->next == NULL) //LL contain one node
    {
        free(*first);
        *first = NULL;
    }
    else    //LL contain More than one node
    {
        temp = *first;

        while(temp -> next->next !=NULL)
        {
            temp = temp -> next;
        }
        
        free(temp->next);
        temp->next = NULL;
        
    }
}

void Display(PNODE first)
{
    printf("elements of linked list are : \n");

    printf(" NULL <=> ");

    while(first != NULL)
    {
        printf(" |  %d  | <=>",first->data);
        first = first->next;
    }
    printf(" NULL\n");
}

int Count(PNODE first)
{
    int iCount = 0;
    while(first != NULL)
    {
        iCount++;
        first = first->next;
    }
    return iCount;
}

void InsertAtPos(PPNODE first,int iNo,int iPos)
{
    PNODE temp = NULL;
    PNODE newn = NULL;

    int i = 0, iSize = 0;

    iSize = Count(*first);

    if(iPos<1 || iPos >iSize+1)
    {
        printf("invalid position \n");
        return;
    }

    if(iPos == 1)
    {
        InsertFirst(first,iNo);
    }
    else if(iPos == iSize+1)
    {
        InsertLast(first,iNo);
    }
    else
    {
        PNODE temp = NULL;
        PNODE newn = NULL;
        newn = (PNODE)malloc(sizeof(NODE));

        newn->data = iNo;
        newn -> next = NULL;
        newn -> prev = NULL;

        temp = *first;

        for(i=1;i<iPos-1;i++)
        {
            temp = temp -> next;
        }

        newn -> next = temp->next;
        temp->next->prev = newn;        //$
        temp->next = newn;
        newn->prev = temp;      //$


    }
}

void DeleteAtPos(PPNODE first,int iNo,int iPos)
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
    printf("Number of nodes are : %d\n",iRet);

    InsertLast(&head,101);
    InsertLast(&head,111);
    

    Display(head);
    iRet = Count(head);
    printf("Number of nodes are : %d\n",iRet);

    InsertAtPos(&head,105,5);
    Display(head);
    iRet = Count(head);
    printf("Number of nodes are : %d\n",iRet);
    
    return EXIT_SUCCESS;
}