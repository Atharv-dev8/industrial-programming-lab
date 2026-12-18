#include <iostream>
using namespace std;

#pragma pack(1)
struct node
{
    int data;
    struct node *next;
};

typedef struct node NODE;
typedef struct node *PNODE;

#pragma pack(1)
class SinglyLL
{
    public:
        PNODE first;
        int iCount;

        SinglyLL()
        {
           cout<<"object of singlyLL get created succesfully \n";
           first = NULL;
           iCount=0;
        }

        void InsertFirst(int iNo)
        {
            PNODE newn = NULL;
            newn = new NODE;

            newn->data = iNo;
            newn->next = NULL;

            if(first == NULL)
            {
                first = newn;
            }
            else
            {
                newn->next = first;
                first = newn;
            }
            iCount++;

        }

        void InsertLast(int iNo)
        {
            PNODE newn = NULL;
            newn = new NODE;

            newn->data = iNo;
            newn->next = NULL;

            if(first == NULL)
            {
                first = newn;
            }
            else
            {
               
            }
            iCount++;
        }

        void InsertAtPos(int iNo,int iPos)
        {

        }

        void DeleteFirst()
        {

        }

        void DeleteLast()
        {

        }
          
        void DeleteAtPOs(int iPos)
        {

        }

        void Display()
        {

        }

        int Count()
        {
            return iCount;
        }
      
};

int main()
{
    SinglyLL obj;
    int iRet = 0;

    obj.InsertFirst(51);
    obj.InsertFirst(21);
    obj.InsertFirst(11);

    obj.Display();
    iRet =obj.Count();
    cout<<"No of node are : "<<iRet<<endl;

    return EXIT_SUCCESS;
}