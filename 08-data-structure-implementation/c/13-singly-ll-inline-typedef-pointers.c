#include <stdio.h>
#include <stdlib.h>


#pragma pack(1)
typedef struct node
{
    int data;   
    struct node *next;
}NODE, *PNODE, **PPNODE;       //inline typedef


int main()
{
    NODE  obj;
    PNODE p = NULL;
    PPNODE q = NULL;

    obj.data = 11;
    obj.next = NULL;

    p = &obj;
    q = &p;

    return EXIT_SUCCESS;
}