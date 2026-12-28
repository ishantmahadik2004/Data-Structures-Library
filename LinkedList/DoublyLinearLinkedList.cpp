#include <iostream>
using namespace std;

struct node
{
    int data;
    struct node *next;
struct node *prev;                                  //$
};

typedef struct node NODE;
typedef struct node *PNODE;

class DoublyLinearLinkedList
{
    public:
        PNODE first;
        int iCount;

        DoublyLinearLinkedList()
        {
            cout<<"Object created successfully \n";
            this->first = NULL;
            iCount = 0;
        }

        void InsertFirst(int iNo)                                   
        {
            PNODE newn = NULL;

            newn = new node;

            newn->data = iNo;
            newn->next = NULL;
            newn->prev = NULL;                      //$

            if(first == NULL)                                   //If LinedList is empty
            {
                first = newn;
            }
            else                                                //If LinkedList contains atleast 1 node
            {
                newn->next = first;
                first->prev = newn;                 //$
                first = newn;
            }
            iCount++;
        }

        void InsertLast(int iNo)
        {
            PNODE newn = NULL;
            PNODE temp = NULL;

            newn = new node;

            newn->data = iNo;
            newn->next = NULL;
            newn->prev = NULL;                      //$

            if(first == NULL)                                   //If LinedList is empty
            {
                first = newn;
            }
            else                                                //If LinkedList contains atleast 1 node
            {
                temp = first;
                while(temp->next != NULL)
                {
                    temp = temp->next;
                }

                temp->next = newn;
                newn->prev = temp;                  //$
            }
            iCount++;
        }

        void InsertAtPos(int iNo)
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

            cout<<"Elements of  LinkedList are \n";
            cout<<"NULL <=> ";
            while(temp != NULL)
            {
                cout<<"| "<<temp->data<<" | <=>";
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
    DoublyLinearLinkedList obj;
    int iRet = 0;

    obj.InsertFirst(51);
    obj.InsertFirst(21);
    obj.InsertFirst(11);
    obj.Display();

    iRet = obj.Count();
    cout<<"Number of nodes are: "<<iRet<<endl;


    obj.InsertLast(101);
    obj.InsertLast(111);
    obj.InsertLast(121);
    obj.Display();

    iRet = obj.Count();
    cout<<"Number of nodes are: "<<iRet;

    return EXIT_SUCCESS;
}