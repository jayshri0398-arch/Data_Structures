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
    {}

     void InsertLast(int iNo)
    {}

    void InsertAtPos(int iNo,int iPos)
    {}

    void DeletFirst()
    {}

    void DeletLast()
    {}

    void DeletAtPos(int iPos)
    {}

    void Display()
    {}
    
    int Count()
    {
        return iCount;
    }
};

int main()
{
    SinglyLL obj;

    return EXIT_SUCCESS;
}