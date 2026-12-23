#include<iostream>
using namespace std;

#pragma pack(1)
struct node
{
    int data;
    struct node *next;
};

typedef struct node NODE;
typedef struct node* PNODE;

#pragma pack(1)
class SinglyLL
{
    public:
        PNODE first;
        int iCount;

    SinglyLL()
    {
        cout<<"Object of singlyLL get created successfully\n";
        
        first = NULL;
        iCount = 0;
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
         PNODE temp = NULL;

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
        PNODE temp = NULL;
        PNODE newn = NULL;
        int i = 0;

        if(iPos < 1 || iPos > iCount + 1)
        {
            cout<<"Invalid Position\n";
            return ;
        }

        if(iPos == 1)
        {
            InsertFirst(iNo);
        }
        else if(iPos == iCount + 1)
        {
            InsertLast(iNo);
        }
        else
        {
            temp = first;

            newn = new NODE;

            newn->data = iNo;
            newn->next = NULL;

            for(i = 1; i < iPos-1; i++)
            {
                temp = temp->next;
            }

            newn->next = temp->next;
            temp->next = newn;

            iCount++;
        }
    }

    void DeletFirst()
    {
        PNODE temp = NULL;

        if(first == NULL)               //LL is empty
        {
            return ;
        }
        else if(first->next == NULL)    //LL Contain 1 node
        {
            delete first;
            first = NULL;
        }
        else                            //LL contains more than 1 node
        {
            temp = first;

            first = first->next;

            delete temp;
        }
         iCount--;
    }

    void DeletLast()
    {
        PNODE temp = NULL;

        if(first == NULL)                   //LL is empty
        {
            return ;
        }
        else if(first->next == NULL)        //LL Contain 1 node
        {
            delete first;
            first = NULL;
        }
        else                                 //LL contains more than 1 node
        {
            temp = first;

            while(temp->next->next != NULL)
            {
                temp = temp->next;
            }
            
            delete temp->next;
            temp->next = NULL;
        }
        iCount--;
    }

    void DeletAtPos(int iPos)
    {
        PNODE temp = NULL;
        PNODE target = NULL;
        int i = 0;

        if(iPos < 1 || iPos > iCount)
        {
            cout<<"Invalid Position\n";
            return ;
        }

        if(iPos == 1)
        {
            DeletFirst();
        }
        else if(iPos == iCount)
        {
            DeletLast();
        }
        else
        {
            temp = first;
 
            for(i = 1; i < iPos-1; i++)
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

        while(temp != NULL)
        {
            cout<<"|"<<temp->data<<"| -> ";
            temp = temp->next;
        }
        cout<<"NULL\n";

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

    iRet = obj.Count();
    cout<<"Number of nodes are : "<<iRet<<endl;

    obj.InsertLast(101);
    obj.InsertLast(111);
    obj.InsertLast(121);

    obj.Display();

    iRet = obj.Count();
    cout<<"Number of nodes are : "<<iRet<<endl;
    
    obj.InsertAtPos(105,5);

     obj.Display();

    iRet = obj.Count();
    cout<<"Number of nodes are : "<<iRet<<endl;
    
    obj.DeletAtPos(5);

     obj.Display();

    iRet = obj.Count();
    cout<<"Number of nodes are : "<<iRet<<endl;

    return EXIT_SUCCESS;
}