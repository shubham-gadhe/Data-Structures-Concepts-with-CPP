////////////////////////////////////////////////////////////////////
//
//  File Name         : DoublyCircularLinkedList
//
//  Description       : Implementation of Doubly Circular Linked List
//                      with insertion, deletion, display and count
//                      operations.
//
//  Author            : Shubham Somanath Gadhe
//  Date              : 26/06/2026
//
//  Time Complexity   : O(n) - Traversal is required for operations
//                      such as insertion and deletion at positions.
//
//  Space Complexity  : O(n) - Stores n nodes in the doubly circular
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
    struct node *prev;
};

typedef struct node NODE;
typedef struct node* PNODE;

class DoublyCL
{
    private:
        PNODE first;
        PNODE last;
        int iCount;

    public:       
        DoublyCL();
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
//  Method Name       : DoublyCL()
//
//  Description       : Initializes the first and last pointers to NULL
//                      and sets the node count to zero.
//
//  Author            : Shubham Somanath Gadhe
//  Date              : 26/06/2026
//
//  Time Complexity   : O(1) - Performs constant-time initialization.
//
//  Space Complexity  : O(1) - Uses constant extra space.
//
////////////////////////////////////////////////////////////////////

DoublyCL :: DoublyCL()
{
    this->first = NULL;
    this->last = NULL;
    this->iCount = 0;
}

////////////////////////////////////////////////////////////////////
//
//  Method Name       : Display()
//
//  Description       : Displays all elements of the doubly circular
//                      linked list in forward order, showing NULL
//                      at both ends.
//
//  Author            : Shubham Somanath Gadhe
//  Date              : 26/06/2026
//
//  Time Complexity   : O(n) - Traverses all nodes once.
//
//  Space Complexity  : O(1) - Uses a single temporary pointer.
//
////////////////////////////////////////////////////////////////////

void DoublyCL :: Display()
{
    if(first == NULL && last == NULL)
    {
        return;
    }

    PNODE temp = NULL;

    temp = first;

    cout<<"NULL <=> ";

    do 
    {
        cout<<" | "<<temp->data<<" | <=> ";
        temp = temp->next;
    }while(temp != last->next);

    cout<<"NULL"<<endl;
}

////////////////////////////////////////////////////////////////////
//
//  Method Name       : Count()
//
//  Description       : Returns the total number of nodes present
//                      in the doubly circular linked list.
//
//  Author            : Shubham Somanath Gadhe
//  Date              : 26/06/2026
//
//  Time Complexity   : O(1) - Returns the stored node count.
//
//  Space Complexity  : O(1) - Uses constant extra space.
//
////////////////////////////////////////////////////////////////////

int DoublyCL :: Count()
{
    return iCount;
}

////////////////////////////////////////////////////////////////////
//
//  Method Name       : InsertFirst()
//
//  Description       : Inserts a new node at the beginning of the
//                      doubly circular linked list and maintains
//                      circular connections.
//
//  Author            : Shubham Somanath Gadhe
//  Date              : 26/06/2026
//
//  Time Complexity   : O(1) - Performs insertion in constant time.
//
//  Space Complexity  : O(1) - Creates one new node.
//
////////////////////////////////////////////////////////////////////

void DoublyCL :: InsertFirst(int iNo)
{
    PNODE newn = NULL;

    newn = new NODE;

    newn->data = iNo;
    newn->next = NULL;
    newn->prev = NULL;

    if(first == NULL && last == NULL)
    {
        first = newn;
        last = newn;
    }
    else
    {
        newn->next = first;
        first->prev = newn;

        first = newn;
        newn->prev = first;
    }

    iCount++;

    last->next = first;
    first->prev = last;
}

////////////////////////////////////////////////////////////////////
//
//  Method Name       : InsertLast()
//
//  Description       : Inserts a new node at the end of the doubly
//                      circular linked list and updates the last
//                      pointer while maintaining circular links.
//
//  Author            : Shubham Somanath Gadhe
//  Date              : 26/06/2026
//
//  Time Complexity   : O(1) - Uses the last pointer for insertion.
//
//  Space Complexity  : O(1) - Creates one new node.
//
////////////////////////////////////////////////////////////////////

void DoublyCL :: InsertLast(int iNo)
{
    PNODE newn = NULL;

    newn = new NODE;

    newn->data = iNo;
    newn->next = NULL;
    newn->prev = NULL;

    if(first == NULL && last == NULL)
    {
        first = newn;
        last = newn;
    }
    else
    {
        last->next = newn;
        newn->prev = last;
        last = newn;
    }

    iCount++;

    last->next = first;
    first->prev = last;

}

////////////////////////////////////////////////////////////////////
//
//  Method Name       : InsertAtPos()
//
//  Description       : Inserts a new node at the specified position
//                      in the doubly circular linked list after
//                      validating the given position.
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

void DoublyCL :: InsertAtPos(int iNo, int iPos)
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
        newn->prev = NULL;

        temp = first;

        for(i = 1; i < iPos - 1; i++)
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

////////////////////////////////////////////////////////////////////
//
//  Method Name       : DeleteFirst()
//
//  Description       : Deletes the first node from the doubly
//                      circular linked list and maintains
//                      circular connections.
//
//  Author            : Shubham Somanath Gadhe
//  Date              : 26/06/2026
//
//  Time Complexity   : O(1) - Deletes the first node directly.
//
//  Space Complexity  : O(1) - Uses constant extra space.
//
////////////////////////////////////////////////////////////////////

void DoublyCL :: DeleteFirst()
{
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
        first = first->next;
        delete(first->prev);
    }

    iCount--;

    last->next = first;
    first->prev = last;
}

////////////////////////////////////////////////////////////////////
//
//  Method Name       : DeleteLast()
//
//  Description       : Deletes the last node from the doubly
//                      circular linked list and updates the
//                      last pointer while maintaining circular links.
//
//  Author            : Shubham Somanath Gadhe
//  Date              : 26/06/2026
//
//  Time Complexity   : O(1) - Uses the last pointer for deletion.
//
//  Space Complexity  : O(1) - Uses constant extra space.
//
////////////////////////////////////////////////////////////////////

void DoublyCL :: DeleteLast()
{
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
        last = last->prev;
        delete(last->next);
    }

    iCount--;

    last->next = first;
    first->prev = last;

}

////////////////////////////////////////////////////////////////////
//
//  Method Name       : DeleteAtPos()
//
//  Description       : Deletes a node from the specified position
//                      in the doubly circular linked list after
//                      validating the given position.
//
//  Author            : Shubham Somanath Gadhe
//  Date              : 26/06/2026
//
//  Time Complexity   : O(n) - Traverses nodes to reach the required
//                      deletion position.
//
//  Space Complexity  : O(1) - Uses a single temporary pointer.
//
////////////////////////////////////////////////////////////////////

void DoublyCL :: DeleteAtPos(int iPos)
{
    PNODE temp = NULL;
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

        temp->next = temp->next->next;
        delete(temp->next->prev);
        temp->next->prev = temp;

        iCount--;
    }
}

////////////////////////////////////////////////////////////////////
//
//  Method Name       : main
//
//  Description       : Creates a doubly circular linked list and
//                      performs insertion, deletion, display
//                      and count operations.
//
//  Author            : Shubham Somanath Gadhe
//  Date              : 26/06/2026
//
//  Time Complexity   : O(n) - Performs multiple operations,
//                      including traversal-based operations.
//
//  Space Complexity  : O(n) - Stores the nodes created in the list.
//
////////////////////////////////////////////////////////////////////

int main()
{
    DoublyCL dobj;
    int iRet = 0;

    dobj.InsertFirst(51);
    dobj.InsertFirst(21);
    dobj.InsertFirst(11);

    dobj.Display();
    iRet = dobj.Count();
    cout<<"Number of Nodes are : "<<iRet<<endl;

    cout<<endl;

    dobj.InsertLast(101);
    dobj.InsertLast(111);
    dobj.InsertLast(121);

    dobj.Display();
    iRet = dobj.Count();
    cout<<"Number of Nodes are : "<<iRet<<endl;

    cout<<endl;

    dobj.InsertAtPos(105, 4);

    dobj.Display();
    iRet = dobj.Count();
    cout<<"Number of Nodes are : "<<iRet<<endl;

    cout<<endl;

    dobj.DeleteFirst();

    dobj.Display();
    iRet = dobj.Count();
    cout<<"Number of Nodes are : "<<iRet<<endl;

    cout<<endl;

    dobj.DeleteLast();

    dobj.Display();
    iRet = dobj.Count();
    cout<<"Number of Nodes are : "<<iRet<<endl;

    cout<<endl;

    dobj.DeleteAtPos(4);

    dobj.Display();
    iRet = dobj.Count();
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
//  DeleteLast()
//  DeleteAtPos(4)
//
////////////////////////////////////////////////////////////////////
//
//  Sample Output:
//
//  NULL <=>  | 11 | <=>  | 21 | <=>  | 51 | <=> NULL
//  Number of Nodes are : 3
//
//  NULL <=>  | 11 | <=>  | 21 | <=>  | 51 | <=>  | 101 | <=>  | 111 | <=>  | 121 | <=> NULL
//  Number of Nodes are : 6
//
//  NULL <=>  | 11 | <=>  | 21 | <=>  | 51 | <=>  | 105 | <=>  | 101 | <=>  | 111 | <=>  | 121 | <=> NULL
//  Number of Nodes are : 7
//
//  NULL <=>  | 21 | <=>  | 51 | <=>  | 105 | <=>  | 101 | <=>  | 111 | <=>  | 121 | <=> NULL
//  Number of Nodes are : 6
//
//  NULL <=>  | 21 | <=>  | 51 | <=>  | 105 | <=>  | 101 | <=>  | 111 | <=> NULL
//  Number of Nodes are : 5
//
//  NULL <=>  | 21 | <=>  | 51 | <=>  | 105 | <=>  | 111 | <=> NULL
//  Number of Nodes are : 4
//
////////////////////////////////////////////////////////////////////