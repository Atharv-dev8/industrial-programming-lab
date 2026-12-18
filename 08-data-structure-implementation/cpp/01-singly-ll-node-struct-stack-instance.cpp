#include <iostream>
using namespace std;

typedef struct node
{
    int data;
    struct node *next;
}NODE,*PNODE,**PPNODE;

int main()
{
    struct node obj;

    obj.data = 11;
    obj.next = NULL;
    
    return EXIT_SUCCESS;
}