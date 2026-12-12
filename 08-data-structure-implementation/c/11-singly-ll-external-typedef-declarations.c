#include <stdio.h>
#include <stdlib.h>


#pragma pack(1)
struct node
{
    int data;   
    struct node *next;
}; 


typedef struct node NODE;
typedef struct node * PNODE;
typedef struct node ** PPNODE;

int main()
{
    struct node  obj;
    struct node *p = NULL;
    struct node **q = NULL;

    obj.data = 11;
    obj.next = NULL;

    p = &obj;
    q = &p;

    return EXIT_SUCCESS;
}