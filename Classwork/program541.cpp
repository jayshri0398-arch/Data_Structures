#include<iostream>
using namespace std;

struct node
{
    int data;
    struct node *next;
};

typedef struct node NODE;
typedef struct node* PNODE;

#pragma pack(1)
class SinglyCL
{
    public : 
        PNODE first;
        PNODE last;
        int iCount;

    SinglyCL()
    {
        cout<<"Object created successfully\n";
        first = NULL;
        last = NULL;
        iCount = 0;
    }

    void InsertFirst(int iNo)
    {
        PNODE newn = NULL;

        newn = new NODE;
        
        newn->data = iNo;
        newn->next = NULL;

        if((first == NULL) && (last == NULL))                         // LL is empty
        {
            first = newn;
            last = newn;
        }
        else                                                            // LL contains atleast 1 node
        {
            newn->next = first;
            first = newn;
        }

        last->next = first;

        iCount++;
    }

    void InsertLast(int iNo)
    {
        PNODE newn = NULL;

        newn = new NODE;

        newn->data = iNo;
        newn->next = NULL;

        if((first == NULL) && (last == NULL))                         // LL is empty
        {
            first = newn;
            last = newn;
        }
        else                                                            // LL contains atleast 1 node
        {
            last->next = newn;
            last = newn;
        }
        
        last->next = first; 
        
        iCount++;
    }

    void InsertAtPos(int iNo,int iPos)
    {
        PNODE newn = NULL;
        PNODE temp = NULL;
        
        int i = 0;

        if((iPos < 1) || (iPos > iCount +1))
        {
            cout<<"Invalid position\n";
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
            newn = new NODE;

            newn->data = iNo;
            newn->next = NULL;

            temp = first;

            for(i = 1; i < iPos-1; i++)
            {
                temp = temp->next;
            }
            newn->next = temp->next;
            temp->next = newn;

            iCount++;
        }

    }

    void DeleteFirst()
    {
        if((first == NULL) && (last == NULL))                         //LL is empty
        {
            return ;
        }
        else if(first == last)                                        //LL contain 1 node
        {
            free(first);
            first = NULL;
            last = NULL;
        }
        else                                                            //LL contain more than 1 nodes
        {   
            first = first->next;
            free(last->next);                                        //IMP
            last->next = first;
        }

        iCount--;
    }

    void DeleteLast()
    {
        PNODE temp = NULL;

        if((first == NULL) && (last == NULL))                         //LL is empty
        {
            return ;
        }
        else if(first == last)                                        //LL contain 1 node
        {
            free(first);
            first = NULL;
            last = NULL;
        }
        else                                                            //LL contain more than 1 nodes
        {
            temp = first;

            while(temp->next != last)
            {
                temp = temp->next;
            }

            free(last);

            last = temp;

            last->next = first;
        }

        iCount--;
    }

    void DeleteAtPos(int iPos)
    {
    PNODE temp = NULL;
    PNODE target = NULL;
    
    int i = 0;

    if((iPos < 1) || (iPos > iCount))
    {
        cout<<"Invalid position\n";
        return ;
    }

    if(iPos == 1)
    {
        DeleteFirst();
    }
    else if(iPos == iCount)
    {
        DeleteLast();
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
        free(target);

        iCount--;
    }   

    }

    void Display()
    {
        //filter for empty LL
        if(first == NULL && last == NULL)               // issue solved
        {
            return ;
        }
        
        do
        {
            cout<<"|"<<first->data<<"| -> ";
            first = first->next;
        }while(first != last->next);

        cout<<"\n";
    }

    int Count()
    {
        return iCount;
    }

};

int main()
{
    SinglyCL obj;
    int iRet = 0;

    obj.InsertFirst(51);
    obj.InsertFirst(21);
    obj.InsertFirst(11);

    obj.Display();

    iRet = obj.Count();
    cout<<"Number of nodes are :"<<iRet<<endl;

    obj.InsertLast(101);
    obj.InsertLast(111);
    obj.InsertLast(121);

    obj.Display();

    iRet = obj.Count();
    cout<<"Number of nodes are :"<<iRet<<endl;

    obj.InsertAtPos(105,5);

    obj.Display();

    iRet = obj.Count();
    cout<<"Number of nodes are :"<<iRet<<endl;

    obj.DeleteAtPos(5);

    obj.Display();

    iRet = obj.Count();
    cout<<"Number of nodes are :"<<iRet<<endl;

    obj.DeleteFirst();

    obj.Display();

    iRet = obj.Count();
    cout<<"Number of nodes are :"<<iRet<<endl;

    obj.DeleteLast();

    obj.Display();

    iRet = obj.Count();
    cout<<"Number of nodes are :"<<iRet<<endl;

    return EXIT_SUCCESS;
}