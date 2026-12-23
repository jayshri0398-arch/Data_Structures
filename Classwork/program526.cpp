#include<iostream>
using namespace std;

#pragma pack(1)
struct node
{
    int data;
    struct node *next;
    struct node *prev;
};

typedef struct node NODE;
typedef struct node* PNODE;

#pragma pack(1)
class DoublyLL
{
    public:
        PNODE first;
        int iCount;

    DoublyLL()
    {
        cout<<"Object of DoublyLL get created successfully\n";
        
        first = NULL;
        iCount = 0;
    }

    void InsertFirst(int iNo)
    {
        PNODE newn = NULL;

        newn = new NODE;

        newn->data = iNo;
        newn->next = NULL;
        newn->prev = NULL;

        if(first == NULL)
        {
            first = newn;
        }
        else
        {
            newn->next = first;
            first->prev = newn;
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
        newn->prev = NULL;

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
            newn->prev = temp;     
        }

        iCount++;
    }

    void InsertAtPos(int iNo,int iPos)
    {
        PNODE newn = NULL;
        PNODE temp = NULL;
        int i = 0;

        if((iPos < 1) || (iPos > iCount + 1))
        {
            printf("Invalid position\n");
            return;
        }

        if(iPos == 1)
        {
            InsertFirst(iNo);
        }
        else if(iPos == iCount+1)
        {
            InsertLast(iNo);
        }
        else
        {
            temp = first;
            
            newn = new NODE;

            newn->data = iNo;
            newn->next = NULL;
            newn->prev = NULL;

            for(i = 1; i < iPos-1; i++)
                {
                    temp = temp->next;
                }
            newn->next = temp->next;
            temp->next->prev = newn;
            temp->next = newn;
            newn->prev = temp;

            iCount++;
        }
    }

    void DeletFirst()
    {
        PNODE temp = NULL;

        if(first == NULL)
        {
            return ;
        }
        else if((first)->next == NULL)
        {
            free(first);

            first = NULL;
        }
        else
        {
            temp = first;

            first = first->next;
            first->prev = NULL;
            free(temp);
        }

        iCount--;
    }

    void DeletLast()
    {
        PNODE temp = NULL;
        
        if(first == NULL)
        {
            return ;
        }
        else if((first)->next == NULL)
        {
            free(first);

            first = NULL;
        }
        else
        {
            temp = first;

            while(temp->next->next != NULL)
                {
                    temp = temp->next;
                }
            free(temp->next);
            temp->next = NULL;
        }

        iCount--;
    }

    void DeletAtPos(int iPos)
    {
        PNODE temp = NULL;
        PNODE target = NULL;
        int i = 0; 

        if((iPos < 1) || (iPos > iCount))
        {
            printf("Invalid position\n");
            return;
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
            temp->next->prev = temp;

            free(target);

            iCount--;
        }    
    }

    void Display()
    {
        PNODE temp = NULL;

        temp = first;

        cout<<"Elements of the linked list are : \n";

        cout<<"NULL <=>";

        while(temp != NULL)
            {
                cout<<"|" <<temp->data<<"| <=> ";

                temp = temp->next;
            }
        printf(" NULL\n");
    }
    
    int Count()
    {
        return iCount;
    }
};

int main()
{
    DoublyLL obj;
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

    obj.DeletFirst();

    obj.Display();

    iRet = obj.Count();
    cout<<"Number of nodes are : "<<iRet<<endl;

    obj.DeletLast();

    obj.Display();

    iRet = obj.Count();
    cout<<"Number of nodes are : "<<iRet<<endl;


    return EXIT_SUCCESS;
}