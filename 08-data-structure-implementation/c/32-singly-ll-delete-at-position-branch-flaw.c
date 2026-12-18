#include <stdio.h>
#include <stdlib.h>

#pragma pack(1)
typedef struct node
{
    int data;
    struct node *next;
}NODE,* PNODE,** PPNODE;

void InsertFirst(PPNODE first,int iNo)
{
    PNODE newn  = NULL;
    newn = (PNODE)malloc(sizeof(NODE));

    newn->data = iNo;
    newn->next = NULL;

    if(*first == NULL)      //if LL is empty
    {
        *first = newn;
    }
    else        //if LL have atleast one node
    {
        newn->next = *first;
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

    if(*first == NULL)
    {
        *first = newn;
    }
    else
    {
        temp = *first;

        while(temp->next !=NULL)
        {
            temp = temp->next;  
        }
        temp->next = newn;
    }
}

void DeleteFirst(PPNODE first)
{
    PNODE temp = NULL;

    if(*first == NULL)      //if LL is empty
    {
        return;
    }
    else if((*first)->next == NULL)     //if LL contain on;ly pone node
    {
        free(*first);
        *first = NULL;
    }
    else        //if LL contain more than one node
    {
        temp = *first;

        *first = (*first)->next;

        free(temp);
    }

}

void DeleteLast(PPNODE first)
{
    PNODE temp = NULL;
    
    if((*first) == NULL)  // id LL is empty
    {
        return;
    }
    else if((*first)->next == NULL) //if LL contain only one node
    {
        free(*first);
        *first = NULL;   
    } 
    else        //if LL contain more than one node
    {
        temp = *first;

        while(temp->next->next != NULL)
        {
            temp = temp->next;
        }
        free(temp->next);
        temp -> next = NULL;

    } 
}

void Display(PNODE first)
{
    PNODE temp =NULL;

    temp = first;
    while(temp  !=NULL)
    {
        printf("| %d | ->",temp->data);
        temp = temp->next;
    }
    printf("\n");
}

int Count(PNODE first)
{
    PNODE temp = NULL;
    int iCNT = 0;
    temp = first;

    while(temp!= NULL)
    {
        iCNT++;
        temp = temp->next;
    }
    return iCNT;
}

void InsertAtPos(PPNODE first, int iNo, int iPos)
{
    int iSize = 0,i=0;
    PNODE newn = NULL;
    PNODE temp = NULL;

    iSize = Count(*first);

    if(iPos<1 || iPos>iSize+1)  //if iPos is not valid
    {
        printf("invalid position\n");
        return;
    }
    if(iPos == 1)       //if ipos is 1
    {
        InsertFirst(first, iNo);
    }
    else if(iPos == iSize+1)    //if ipos at last
    {
        InsertLast(first,iNo);
    }
    else            //if ipos is in between start and end of LL
    {
        newn = (PNODE)malloc(sizeof(NODE));
        newn->data = iNo;
        newn->next = NULL;

        temp = *first;

        for(i=1;i<iPos-1;i++)
        {
            temp = temp->next;
        }
        newn->next = temp->next;
        temp->next = newn;
    }
}

void DeleteAtPos(PPNODE first, int iPos)
{
    int iSize=0,i=0;

    PNODE temp = NULL;
    PNODE target = NULL;

    temp = *first;

    iSize = Count(*first);

    if(iPos<1 || iPos>iSize+1)      //if position is invalid
    {
        printf("position is invalid");
        return;
    }

    if(iPos == 1)       //if position is first
    {
        DeleteFirst(first);
    }
    else if(iPos ==iSize)      //if position is last
    {
        DeleteLast(first);
    }
    for(i=1;i<iPos-1;i++)   //if position is in between start and last in LL
    {
        temp = temp->next;
    }
    target = temp->next;
    temp->next = temp->next->next;
    free(target);

}
int main()
{
    PNODE head  = NULL;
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
  
    InsertAtPos(&head,105,5);
    Display(head);

    iRet = Count(head);
    printf("no of node are : %d\n",iRet);  
    
    DeleteAtPos(&head,5);
    Display(head);

    iRet = Count(head);
    printf("no of node are : %d\n",iRet);


    return EXIT_SUCCESS;
}