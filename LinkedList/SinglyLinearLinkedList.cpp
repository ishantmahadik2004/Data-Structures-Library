#include<iostream>
using namespace std;

struct node
{
    int data;
    struct node *next;
};

typedef struct node NODE;
typedef struct node *PNODE;

class SinglyLinearLinkedList
{
    public:
        PNODE first;
        int iCount;

        SinglyLinearLinkedList()
        {
            cout<<"Object created successfully \n";
            first = NULL;
            iCount = 0;
        }

        void InsertFirst(int iNo)
        {
            PNODE newn = NULL;

            newn = new NODE;

            newn->data = iNo;
            newn->next = NULL;

            if(first == NULL)                               //If LinkedList is empty 
            {
                first = newn;
            }
            else                                            //If LinkedList contains atleast 1 node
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

            if(first == NULL)                               //If LinkedList is empty 
            {
                first = newn;
            }
            else                                            //If LinkedList contains atleast 1 node
            {

            }

        }

        void InsertAtLast(int iNo)
        {

        }

        void DeleteFirst()
        {

        }

        void DeleteLast()
        {
            
        }

        void DeleteAtPos(int iPos)
        {
            
        }

        void Display()
        {
            PNODE temp = NULL;

            temp = first;

            cout<<"Elements of LinkedList are \n";
            while(temp != NULL)
            {
                cout<<"| "<<temp->data<<" | ->";
                temp = temp->next;
            }
            cout<<"NULL \n";
        }

        int Count()
        {
            return iCount;
        }
};

int main()
{
    SinglyLinearLinkedList obj;
    int iRet = 0;

    obj.InsertFirst(51);
    obj.InsertFirst(21);
    obj.InsertFirst(11);
    obj.Display();

    iRet = obj.Count();
    cout<<"Number of nodes are: "<<iRet<<endl;

    return 0;
}