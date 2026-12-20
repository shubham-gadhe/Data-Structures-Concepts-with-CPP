////////////////////////////////////////////////////////////////////
//
//  File Name         : DoublyLinearLinkedList
//
//  Description       : Implementation of Doubly Linear Linked List
//                      with insertion, deletion, display and count
//                      operations.
//
//  Author            : Shubham Somanath Gadhe
//  Date              : 26/06/2026
//
//  Time Complexity   : O(n) - Traversal is required for operations
//                      such as insertion and deletion at positions.
//
//  Space Complexity  : O(n) - Stores n nodes in the doubly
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

class DoublyLL
{
    private:
        PNODE first;
        int iCount;

    public:
        DoublyLL();
        void Display();
        int Count();
        void InsertFirst(int iNo);
        void InsertLast(int iNo);
        void InsertAtPos(int iNo, int iPos);
        void DeleteFirst();
        void DeleteLast();
        void DeleteAtPos(int iNo);
};

////////////////////////////////////////////////////////////////////
//
//  Method Name       : DoublyLL()
//
//  Description       : Initializes the first pointer to NULL and
//                      sets the node count to zero.
//
//  Author            : Shubham Somanath Gadhe
//  Date              : 26/06/2026
//
//  Time Complexity   : O(1) - Performs constant-time initialization.
//
//  Space Complexity  : O(1) - Uses constant extra space.
//
////////////////////////////////////////////////////////////////////

DoublyLL :: DoublyLL()
{
    this->iCount = 0;       
    this->first = NULL;     
}

////////////////////////////////////////////////////////////////////
//
//  Method Name       : Display()
//
//  Description       : Displays all elements of the doubly linked
//                      list in forward order, showing NULL at
//                      both ends.
//
//  Author            : Shubham Somanath Gadhe
//  Date              : 26/06/2026
//
//  Time Complexity   : O(n) - Traverses all nodes once.
//
//  Space Complexity  : O(1) - Uses a single temporary pointer.
//
////////////////////////////////////////////////////////////////////

void DoublyLL :: Display()
{
    PNODE temp = NULL;

    temp = first;

    cout<<" NULL <=> ";

    while(temp != NULL)
    {
        cout<<" | "<<temp->data<<" | <=>";
        temp = temp->next;
    }

    cout<<" NULL\n";
}

////////////////////////////////////////////////////////////////////
//
//  Method Name       : Count()
//
//  Description       : Returns the total number of nodes present
//                      in the doubly linked list.
//
//  Author            : Shubham Somanath Gadhe
//  Date              : 26/06/2026
//
//  Time Complexity   : O(1) - Returns the stored node count.
//
//  Space Complexity  : O(1) - Uses constant extra space.
//
////////////////////////////////////////////////////////////////////

int DoublyLL :: Count()
{
    return iCount;
}

////////////////////////////////////////////////////////////////////
//
//  Method Name       : InsertFirst()
//
//  Description       : Inserts a new node at the beginning of the
//                      doubly linked list and updates the previous
//                      and next pointers.
//
//  Author            : Shubham Somanath Gadhe
//  Date              : 26/06/2026
//
//  Time Complexity   : O(1) - Performs insertion in constant time.
//
//  Space Complexity  : O(1) - Creates one new node.
//
////////////////////////////////////////////////////////////////////

void DoublyLL :: InsertFirst(int iNo)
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

////////////////////////////////////////////////////////////////////
//
//  Method Name       : InsertLast()
//
//  Description       : Inserts a new node at the end of the doubly
//                      linked list by traversing to the last node.
//
//  Author            : Shubham Somanath Gadhe
//  Date              : 26/06/2026
//
//  Time Complexity   : O(n) - Traverses the list to reach the last node.
//
//  Space Complexity  : O(1) - Creates one new node.
//
////////////////////////////////////////////////////////////////////

void DoublyLL :: InsertLast(int iNo)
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

////////////////////////////////////////////////////////////////////
//
//  Method Name       : InsertAtPos()
//
//  Description       : Inserts a new node at the specified position
//                      in the doubly linked list after validating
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

void DoublyLL :: InsertAtPos(int iNo, int iPos)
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
//                      linked list and updates the first pointer
//                      and previous pointer of the new first node.
//
//  Author            : Shubham Somanath Gadhe
//  Date              : 26/06/2026
//
//  Time Complexity   : O(1) - Deletes the first node directly.
//
//  Space Complexity  : O(1) - Uses constant extra space.
//
////////////////////////////////////////////////////////////////////

void DoublyLL :: DeleteFirst()
{
    if(first == NULL)
    {
        return;
    }
    else if(first->next == NULL)
    {
        delete(first);
        first = NULL;
    }
    else
    {   
        first = first->next;
        delete first->prev;
        first->prev = NULL;
    }

    iCount--;
}

////////////////////////////////////////////////////////////////////
//
//  Method Name       : DeleteLast()
//
//  Description       : Deletes the last node from the doubly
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

void DoublyLL :: DeleteLast()
{
    PNODE temp = NULL;

    if(first == NULL)
    {
        return;
    }
    else if(first->next == NULL)
    {
        delete(first);
        first = NULL;
    }
    else
    {
        temp = first;

        while(temp->next->next != NULL)
        {
            temp = temp->next;
        }

        delete(temp->next);

        temp->next = NULL;
    }

    iCount--;
}

////////////////////////////////////////////////////////////////////
//
//  Method Name       : DeleteAtPos()
//
//  Description       : Deletes a node from the specified position
//                      in the doubly linked list after validating
//                      the given position.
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

void DoublyLL :: DeleteAtPos(int iPos)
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
        delete (temp->next->prev);
        temp->next->prev = temp;      

        iCount--;
    }
}

////////////////////////////////////////////////////////////////////
//
//  Method Name       : main
//
//  Description       : Creates a doubly linked list and performs
//                      insertion, deletion, display and count
//                      operations.
//
//  Author            : Shubham Somanath Gadhe
//  Date              : 26/06/2026
//
//  Time Complexity   : O(n) - Performs multiple operations,
//                      including traversal-based insertion
//                      and deletion.
//
//  Space Complexity  : O(n) - Stores the nodes created in the list.
//
////////////////////////////////////////////////////////////////////

int main()
{
    DoublyLL dobj;
    int iRet = 0;

    cout<<endl;

    dobj.InsertFirst(51);
    dobj.InsertFirst(21);
    dobj.InsertFirst(11);

    dobj.Display();
    iRet = dobj.Count();
    cout<<"Number of Nodes are : "<<iRet;

    cout<<endl;

    cout<<endl;

    dobj.InsertLast(101);
    dobj.InsertLast(111);
    dobj.InsertLast(121);

    dobj.Display();
    iRet = dobj.Count();
    cout<<"Number of Nodes are : "<<iRet;

    cout<<endl;   

    cout<<endl;

    dobj.InsertAtPos(105, 4);

    dobj.Display();
    iRet = dobj.Count();
    cout<<"Number of Nodes are : "<<iRet;

    cout<<endl;   

    cout<<endl;

    dobj.DeleteFirst();

    dobj.Display();
    iRet = dobj.Count();
    cout<<"Number of Nodes are : "<<iRet;

    cout<<endl;

    cout<<endl;

    dobj.DeleteLast();

    dobj.Display();
    iRet = dobj.Count();
    cout<<"Number of Nodes are : "<<iRet;

    cout<<endl;

    cout<<endl;

    dobj.DeleteAtPos(4);

    dobj.Display();
    iRet = dobj.Count();
    cout<<"Number of Nodes are : "<<iRet;

    cout<<endl;   

    cout<<endl;

    return 0;
};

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
//  NULL <=>  | 11 | <=> | 21 | <=> | 51 | <=> NULL
//  Number of Nodes are : 3
//
//  NULL <=>  | 11 | <=> | 21 | <=> | 51 | <=> | 101 | <=> | 111 | <=> | 121 | <=> NULL
//  Number of Nodes are : 6
//
//  NULL <=>  | 11 | <=> | 21 | <=> | 51 | <=> | 105 | <=> | 101 | <=> | 111 | <=> | 121 | <=> NULL
//  Number of Nodes are : 7
//
//  NULL <=>  | 21 | <=> | 51 | <=> | 105 | <=> | 101 | <=> | 111 | <=> | 121 | <=> NULL
//  Number of Nodes are : 6
//
//  NULL <=>  | 21 | <=> | 51 | <=> | 105 | <=> | 101 | <=> | 111 | <=> NULL
//  Number of Nodes are : 5
//
//  NULL <=>  | 21 | <=> | 51 | <=> | 105 | <=> | 111 | <=> NULL
//  Number of Nodes are : 4
//
////////////////////////////////////////////////////////////////////