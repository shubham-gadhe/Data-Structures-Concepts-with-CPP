////////////////////////////////////////////////////////////////////
//
//  File Name         : SinglyCircularLinkedList
//
//  Description       : Implementation of Singly Circular Linked List
//                      with insertion, deletion, display and count
//                      operations.
//
//  Author            : Shubham Somanath Gadhe
//  Date              : 26/06/2026
//
//  Time Complexity   : O(n) - Traversal is required for operations
//                      such as display, insertion and deletion
//                      at specific positions.
//
//  Space Complexity  : O(n) - Stores n nodes in the circular
//                      linked list.
//
////////////////////////////////////////////////////////////////////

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
class SinglyCL
{
    private:
        PNODE first;
        PNODE last;
        int iCount;

    public:
        SinglyCL();      
        void Display();      
        int Count();
        void InsertFirst(int iNo);
        void InsertLast(int iNo);
        void InsertAtPos(int iNo, int iPos);
        void DeleteFirst();
        void DeleteLast();
        void DeleteAtPos(int iPos);
};

////////////////////////////////////////////////////////////////////
//
//  Constructor Name       : SinglyCL()
//
//  Description            : Initializes the first and last pointers to NULL
//                           and sets the node count to zero.
//
//  Author                 : Shubham Somanath Gadhe
//  Date                   : 26/06/2026
//
//  Time Complexity        : O(1) - Performs constant-time initialization.
//
//  Space Complexity       : O(1) - Uses constant extra space.
//
////////////////////////////////////////////////////////////////////

SinglyCL :: SinglyCL()
{
    this->first = NULL;
    this->last = NULL;
    this->iCount = 0;
}

////////////////////////////////////////////////////////////////////
//
//  Method Name       : Display()
//
//  Description       : Displays all elements of the circular linked
//                      list by traversing from first until the first
//                      node is reached again.
//
//  Author            : Shubham Somanath Gadhe
//  Date              : 26/06/2026
//
//  Time Complexity   : O(n) - Traverses all nodes once.
//
//  Space Complexity  : O(1) - Uses a single temporary pointer.
//
////////////////////////////////////////////////////////////////////

void SinglyCL :: Display()
{
    if(first == NULL && last == NULL)
    {
        return;
    }

    PNODE temp = NULL;
    temp = first;

    do 
    {
        cout<<"| "<<temp->data<<" | -> ";
        temp = temp->next;
    }while(temp != first);

    cout<<endl;
}

////////////////////////////////////////////////////////////////////
//
//  Method Name       : Count()
//
//  Description       : Returns the total number of nodes present
//                      in the circular linked list.
//
//  Author            : Shubham Somanath Gadhe
//  Date              : 26/06/2026
//
//  Time Complexity   : O(1) - Returns the stored node count.
//
//  Space Complexity  : O(1) - Uses constant extra space.
//
////////////////////////////////////////////////////////////////////

int SinglyCL :: Count()
{
    return iCount;
}

////////////////////////////////////////////////////////////////////
//
//  Method Name       : InsertFirst()
//
//  Description       : Inserts a new node at the beginning of the
//                      circular linked list and updates the first
//                      and last pointers.
//
//  Author            : Shubham Somanath Gadhe
//  Date              : 26/06/2026
//
//  Time Complexity   : O(1) - Performs insertion in constant time.
//
//  Space Complexity  : O(1) - Creates one new node.
//
////////////////////////////////////////////////////////////////////

void SinglyCL :: InsertFirst(int iNo)
{
    PNODE newn = NULL;

    newn = new NODE;

    newn->data = iNo;
    newn->next = NULL;

    if(first == NULL && last == NULL)
    {
        first = newn;
        last = newn;
    }
    else
    {
        newn->next = first;
        first = newn;
    }

    iCount++;

    last->next = first;
}

////////////////////////////////////////////////////////////////////
//
//  Method Name       : InsertLast()
//
//  Description       : Inserts a new node at the end of the circular
//                      linked list and updates the last pointer.
//
//  Author            : Shubham Somanath Gadhe
//  Date              : 26/06/2026
//
//  Time Complexity   : O(1) - Uses the last pointer for insertion.
//
//  Space Complexity  : O(1) - Creates one new node.
//
////////////////////////////////////////////////////////////////////

void SinglyCL :: InsertLast(int iNo)
{
    PNODE newn = NULL;

    newn = new NODE;

    newn->data = iNo;
    newn->next = NULL;

    if(first == NULL && last == NULL)
    {
        first = newn;
        last = newn;
    }
    else
    {
        last->next = newn;
        last = newn;
    }

    iCount++;

    last->next = first;

}

////////////////////////////////////////////////////////////////////
//
//  Method Name       : InsertAtPos()
//
//  Description       : Inserts a new node at the specified position
//                      in the circular linked list after validating
//                      the given position.
//
//  Author            : Shubham Somanath Gadhe
//  Date              : 26/06/2026
//
//  Time Complexity   : O(n) - Traverses nodes to reach the required
//                      insertion position.
//
//  Space Complexity  : O(1) - Creates one new node.
//
////////////////////////////////////////////////////////////////////

void SinglyCL :: InsertAtPos(int iNo, int iPos)
{
    PNODE newn = NULL;
    PNODE temp = NULL;

    int i = 0;

    if((iPos < 1) || (iPos > iCount + 1))
    {
        cout<<"Invalid Position"<<endl;
        return;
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

        for(i = 1; i < iPos - 1; i++)
        {
            temp = temp->next;
        }

        newn->next = temp->next;
        temp->next = newn;

        iCount++;
    }
}

////////////////////////////////////////////////////////////////////
//
//  Method Name       : DeleteFirst()
//
//  Description       : Deletes the first node from the circular
//                      linked list and updates the first pointer
//                      while maintaining the circular connection.
//
//  Author            : Shubham Somanath Gadhe
//  Date              : 26/06/2026
//
//  Time Complexity   : O(1) - Deletes the first node directly.
//
//  Space Complexity  : O(1) - Uses constant extra space.
//
////////////////////////////////////////////////////////////////////

void SinglyCL :: DeleteFirst()
{
    if((first == NULL) && (last == NULL))
    {
        return;
    }
    else if(first == last)
    {
        delete(first);
        first = NULL;
        last = NULL;

        iCount--;
    }
    else 
    {
        first = first->next;
        delete(last->next);

        last->next = first;

        iCount--;
    }    
}

////////////////////////////////////////////////////////////////////
//
//  Method Name       : DeleteLast()
//
//  Description       : Deletes the last node from the circular
//                      linked list by traversing to the
//                      second-last node.
//
//  Author            : Shubham Somanath Gadhe
//  Date              : 26/06/2026
//
//  Time Complexity   : O(n) - Traverses the list to find the
//                      second-last node.
//
//  Space Complexity  : O(1) - Uses a single temporary pointer.
//
////////////////////////////////////////////////////////////////////

void SinglyCL :: DeleteLast()
{
    PNODE temp = NULL;

    if(first == NULL && last == NULL)
    {
        return;
    }
    else if(first == last)
    {
        delete(first);
        first = NULL;
        last = NULL;
    }
    else 
    {
        temp = first;

        while(temp->next != last)
        {
            temp = temp->next;
        }

        delete(last);
        last = temp;

        last->next = first;
        iCount--;        
    }
}

////////////////////////////////////////////////////////////////////
//
//  Method Name       : DeleteAtPos()
//
//  Description       : Deletes a node from the specified position
//                      in the circular linked list after validating
//                      the given position.
//
//  Author            : Shubham Somanath Gadhe
//  Date              : 26/06/2026
//
//  Time Complexity   : O(n) - Traverses nodes to reach the required
//                      deletion position.
//
//  Space Complexity  : O(1) - Uses constant extra space.
//
////////////////////////////////////////////////////////////////////

void SinglyCL :: DeleteAtPos(int iPos)
{
    PNODE temp = NULL;
    PNODE target = NULL;

    int i = 0;

    if((iPos < 1) || (iPos > iCount))
    {
        cout<<"Invalid Position"<<endl;
        return;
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

        for(i = 1; i < iPos - 1; i++)
        {
            temp = temp->next;
        }

        target = temp->next;

        temp->next = target->next;
        delete(target);

        iCount--;
    }
}

////////////////////////////////////////////////////////////////////
//
//  Method Name       : main
//
//  Description       : Creates a circular linked list and performs
//                      insertion, deletion, display and count
//                      operations.
//
//  Author            : Shubham Somanath Gadhe
//  Date              : 26/06/2026
//
//  Time Complexity   : O(n) - The operations include traversal-based
//                      insertion and deletion.
//
//  Space Complexity  : O(n) - Stores the nodes created in the list.
//
////////////////////////////////////////////////////////////////////

int main()
{
    SinglyCL sobj;
    int iRet = 0;

    cout<<endl;

    sobj.InsertFirst(51);
    sobj.InsertFirst(21);
    sobj.InsertFirst(11);

    sobj.Display();
    iRet = sobj.Count();
    cout<<"Number of Nodes are : "<<iRet<<endl;

    cout<<endl;

    sobj.InsertLast(101);
    sobj.InsertLast(111);
    sobj.InsertLast(121);

    sobj.Display();
    iRet = sobj.Count();
    cout<<"Number of Nodes are : "<<iRet<<endl;

    cout<<endl;

    sobj.InsertAtPos(105, 4);

    sobj.Display();
    iRet = sobj.Count();
    cout<<"Number of Nodes are : "<<iRet<<endl;

    cout<<endl;

    sobj.DeleteFirst();

    sobj.Display();
    iRet = sobj.Count();
    cout<<"Number of Nodes are : "<<iRet<<endl;

    cout<<endl;

    sobj.DeleteLast();

    sobj.Display();
    iRet = sobj.Count();
    cout<<"Number of Nodes are : "<<iRet<<endl;

    cout<<endl;

    sobj.DeleteAtPos(4);

    sobj.Display();
    iRet = sobj.Count();
    cout<<"Number of Nodes are : "<<iRet<<endl;

    cout<<endl;   

    return 0;
}

////////////////////////////////////////////////////////////////////
//
//  Sample Input:
//
//  InsertFirst(51)
//  InsertFirst(21)
//  InsertFirst(11)
//
//  InsertLast(101)
//  InsertLast(111)
//  InsertLast(121)
//
//  InsertAtPos(105, 4)
//
//  DeleteFirst()
//
//  DeleteLast()
//
//  DeleteAtPos(4)
//
////////////////////////////////////////////////////////////////////
//
//  Sample Output:
//
//  | 11 | -> | 21 | -> | 51 | ->
//  Number of Nodes are : 3
//
//  | 11 | -> | 21 | -> | 51 | -> | 101 | -> | 111 | -> | 121 | ->
//  Number of Nodes are : 6
//
//  | 11 | -> | 21 | -> | 51 | -> | 105 | -> | 101 | -> | 111 | -> | 121 | ->
//  Number of Nodes are : 7
//
//  | 21 | -> | 51 | -> | 105 | -> | 101 | -> | 111 | -> | 121 | ->
//  Number of Nodes are : 6
//
//  | 21 | -> | 51 | -> | 105 | -> | 101 | -> | 111 | ->
//  Number of Nodes are : 5
//
//  | 21 | -> | 51 | -> | 105 | -> | 111 | ->
//  Number of Nodes are : 4
//
////////////////////////////////////////////////////////////////////