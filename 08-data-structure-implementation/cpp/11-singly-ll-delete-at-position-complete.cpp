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
            PNODE temp = NULL;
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
               temp = first;
               while(temp->next != NULL)
               {
                    temp = temp->next;
               }
               temp->next = newn;
            }
            iCount++;
        }

        void InsertAtPos(int iNo,int iPos)
        {
            if(iPos<1 || iPos>iCount+1)
            {
                cout<<"position is invalid\n";
            }
            if(iPos == 1)
            {
                InsertFirst(iNo);
            }
            else if(iPos == iCount)
            {
                InsertLast(iNo);
            }
            else
            {
                int i=0;

                PNODE temp = NULL;
                PNODE newn = NULL;

                newn = new NODE;
                newn->data = iNo;
                newn->next= NULL;

                temp = first;

                for(i=1;i<iPos-1;i++)
                {
                    temp = temp->next;
                }
                newn ->next = temp->next;
                temp->next = newn;

                iCount++;
            }

        }

        void DeleteFirst()
        {
            if(first == NULL)       //if LL is empty
            {
                return;
            }
            else if(first->next == NULL)        //if LL contain only one node
            {
                delete first;
                first = NULL;
            }
            else            //if LL contain more than one node
            {
                PNODE target = NULL;
                target = first;
                first = first->next;
                delete target;
                
            }
            iCount--;
        }

        void DeleteLast()
        {
             if(first == NULL)       //if LL is empty
            {
                return;
            }
            else if(first->next == NULL)        //if LL contain only one node
            {
                delete first;
                first = NULL;
            }
            else            //if LL contain more than one node
            {
                PNODE temp = NULL;

                temp = first;
                
                while(temp->next->next !=NULL)
                {
                    temp = temp ->next;
                }
                delete temp->next;

                temp->next = NULL;
            }
            iCount--;
        }
          
        void DeleteAtPOs(int iPos)
        {
            PNODE temp = NULL;
            PNODE target = NULL;
            int i=0;

            if(iPos<1 || iPos>iCount+1)
            {
                cout<<"Position is invalid\n";
            }
            if(iPos == 1)
            {
                DeleteFirst();
            }
            else if(iPos==iCount)
            {
                DeleteLast();
            }
            else
            {
                temp = first;
                
                for(i=1;i<iPos-1;i++)
                {
                    temp = temp->next;
                }
                target = temp->next;
                temp->next = temp->next->next;

                delete target;

                iCount--;
            }

        }

        void Display()
        {
            PNODE temp = NULL;

            temp = first;

            while(temp !=NULL)
            {
                cout<<" | "<<temp->data<<" | ->  ";
                temp = temp->next;
            }
            cout<<"NULL"<<endl;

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

    obj.InsertLast(101);
    obj.InsertLast(111);
    obj.InsertLast(121);
    
    obj.Display();
    iRet =obj.Count();
    cout<<"No of node are : "<<iRet<<endl;

    obj.InsertAtPos(105,5);
    
    obj.Display();
    iRet =obj.Count();
    cout<<"No of node are : "<<iRet<<endl;

    obj.DeleteAtPOs(5);
    
    obj.Display();
    iRet =obj.Count();
    cout<<"No of node are : "<<iRet<<endl;

    return EXIT_SUCCESS;
}