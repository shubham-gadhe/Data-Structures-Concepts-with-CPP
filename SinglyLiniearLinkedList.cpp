////////////////////////////////////////////////////////////////////
//
//  File Name         : SinglyLiniearLinkedList
//
//  Description       : Implementation of Singly Linear Linked List
//                      with insertion, deletion, display and count
//                      operations.
//
//  Author            : Shubham Somanath Gadhe
//  Date              : 26/06/2026
//
//  Time Complexity   : O(n) - Traversal is required for operations
//                      such as insertion and deletion at positions.
//
//  Space Complexity  : O(1) - Uses constant extra space for each
//                      operation, excluding linked list storage.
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
class SinglyLL
{
    private:
        PNODE first;
        int iCount;

    public:
        SinglyLL();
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
//  Constructor Name       : SinglyLL()
//
//  Description            : Constructor to initialize the first pointer
//                           and node count of the linked list.
//
//  Author                 : Shubham Somanath Gadhe
//  Date                   : 26/06/2026
//
//  Time Complexity        : O(1) - Performs constant initialization.
//
//  Space Complexity       : O(1) - Uses a constant amount of extra space.
//
////////////////////////////////////////////////////////////////////

SinglyLL :: SinglyLL()
{
    this->first = NULL; 
    this->iCount = 0;
}

////////////////////////////////////////////////////////////////////
//
//  Method Name       : Display()
//
//  Description       : Function to display all nodes present in
//                      the singly linear linked list.
//
//  Author            : Shubham Somanath Gadhe
//  Date              : 26/06/2026
//
//  Time Complexity   : O(n) - Traverses all nodes of the linked list.
//
//  Space Complexity  : O(1) - Uses a constant amount of extra space.
//
////////////////////////////////////////////////////////////////////

void SinglyLL :: Display()
{
    PNODE temp = NULL;

    temp = first;

    while(temp != NULL)
    {
        
        cout<<"| "<<temp->data<<" | ->";
        temp = temp->next;
    }

    cout<<endl;
}

////////////////////////////////////////////////////////////////////
//
//  Method Name       : Count()
//
//  Description       : Function to return the total number of nodes
//                      present in the linked list.
//
//  Author            : Shubham Somanath Gadhe
//  Date              : 26/06/2026
//
//  Time Complexity   : O(1) - Returns the stored node count.
//
//  Space Complexity  : O(1) - Uses a constant amount of extra space.
//
////////////////////////////////////////////////////////////////////

int SinglyLL :: Count()
{
    return iCount;
}

////////////////////////////////////////////////////////////////////
//
//  Method Name       : InsertFirst()
//
//  Description       : Function to insert a new node at the
//                      beginning of the linked list.
//
//  Author            : Shubham Somanath Gadhe
//  Date              : 26/06/2026
//
//  Time Complexity   : O(1) - Inserts the node at the beginning.
//
//  Space Complexity  : O(1) - Creates one new node.
//
////////////////////////////////////////////////////////////////////

void SinglyLL :: InsertFirst(int iNo)
{
    PNODE newn = NULL;

    newn = new node;
    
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

////////////////////////////////////////////////////////////////////
//
//  Method Name       : InsertLast()
//
//  Description       : Function to insert a new node at the end
//                      of the linked list.
//
//  Author            : Shubham Somanath Gadhe
//  Date              : 26/06/2026
//
//  Time Complexity   : O(n) - Traverses the linked list to find
//                      the last node.
//
//  Space Complexity  : O(1) - Creates one new node.
//
////////////////////////////////////////////////////////////////////

void SinglyLL :: InsertLast(int iNo)
{
    PNODE newn = NULL;
    PNODE temp = NULL;

    newn = new node;
    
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

////////////////////////////////////////////////////////////////////
//
//  Method Name       : InsertAtPos()
//
//  Description       : Function to insert a new node at a
//                      specified position in the linked list.
//
//  Author            : Shubham Somanath Gadhe
//  Date              : 26/06/2026
//
//  Time Complexity   : O(n) - Traverses the linked list to reach
//                      the required position.
//
//  Space Complexity  : O(1) - Creates one new node.
//
////////////////////////////////////////////////////////////////////

void SinglyLL :: InsertAtPos(int iNo, int iPos)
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
//  Description       : Function to delete the first node from
//                      the linked list.
//
//  Author            : Shubham Somanath Gadhe
//  Date              : 26/06/2026
//
//  Time Complexity   : O(1) - Deletes the first node directly.
//
//  Space Complexity  : O(1) - Uses a constant amount of extra space.
//
////////////////////////////////////////////////////////////////////

void SinglyLL :: DeleteFirst()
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

        first = first->next;
        delete(temp);
    }

    iCount--;
}

////////////////////////////////////////////////////////////////////
//
//  Method Name       : DeleteLast()
//
//  Description       : Function to delete the last node from
//                      the linked list.
//
//  Author            : Shubham Somanath Gadhe
//  Date              : 26/06/2026
//
//  Time Complexity   : O(n) - Traverses the linked list to find
//                      the second-last node.
//
//  Space Complexity  : O(1) - Uses a constant amount of extra space.
//
////////////////////////////////////////////////////////////////////

void SinglyLL :: DeleteLast()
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
//  Description       : Function to delete a node from a specified
//                      position in the linked list.
//
//  Author            : Shubham Somanath Gadhe
//  Date              : 26/06/2026
//
//  Time Complexity   : O(n) - Traverses the linked list to reach
//                      the required position.
//
//  Space Complexity  : O(1) - Uses a constant amount of extra space.
//
////////////////////////////////////////////////////////////////////

void SinglyLL :: DeleteAtPos(int iPos)
{
    PNODE target = NULL;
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
//  Description       : Main function to perform insertion,
//                      deletion, display and count operations
//                      on the singly linear linked list.
//
//  Author            : Shubham Somanath Gadhe
//  Date              : 26/06/2026
//
//  Time Complexity   : O(n) - Performs linked list operations
//                      involving traversal.
//
//  Space Complexity  : O(n) - Stores the linked list nodes.
//
////////////////////////////////////////////////////////////////////

int main()
{
    int iRet = 0;

    SinglyLL sobj;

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
//  | 11 | ->| 21 | ->| 51 | ->
//  Number of Nodes are : 3
//
//  | 11 | ->| 21 | ->| 51 | ->| 101 | ->| 111 | ->| 121 | ->
//  Number of Nodes are : 6
//
//  | 11 | ->| 21 | ->| 51 | ->| 105 | ->| 101 | ->| 111 | ->| 121 | ->
//  Number of Nodes are : 7
//
//  | 21 | ->| 51 | ->| 105 | ->| 101 | ->| 111 | ->| 121 | ->
//  Number of Nodes are : 6
//
//  | 21 | ->| 51 | ->| 105 | ->| 101 | ->| 111 | ->
//  Number of Nodes are : 5
//
//  | 21 | ->| 51 | ->| 105 | ->| 111 | ->
//  Number of Nodes are : 4
//
////////////////////////////////////////////////////////////////////