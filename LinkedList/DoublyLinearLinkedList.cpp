#include <iostream>
using namespace std;

#pragma pack(1)
struct node
{
    int data;
    struct node *next;
    struct node *prev;                                  //$
};

typedef struct node NODE;
typedef struct node *PNODE;

#pragma pack(1)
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

        void InsertAtPos(int iNo, int iPos)
        {
            int i = 0;
            PNODE temp = NULL;
            PNODE newn = NULL;

            //Filter
            if((iPos < 1) || (iPos > iCount + 1))
            {
                cout<<"Error: Invalid Position \n";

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
                newn = new node;

                newn->data = iNo;
                newn->next = NULL;
                newn->prev = NULL;                     //$

                temp = first;

                for(i = 1; i < iPos - 1; i++)
                {
                    temp = temp->next;
                }

                newn->next = temp->next;
                temp->next->prev = newn;                //$
                temp->next = newn;
                newn->prev = temp;                      //$
                
                iCount++;
            }
        }

        void DeleteFirst()
        {
            PNODE temp = NULL;

            if(first == NULL)                                       //If LinkedList is empty
            {
                return;
            }
            if(first->next == NULL)                                 //If LinkedList contains 1 node
            {
                delete first;
                first = NULL;
                iCount--;
            }
            else                                                    //If LinkedList contains more than 1 node
            {
                temp = first;
                first = first->next;
                first->prev = NULL;                     //$
                delete temp;
                
                iCount--;
            }
        }

        void DeleteLast()
        {
            PNODE temp = NULL;

            if(first == NULL)                                       //If LinkedList is empty
            {
                return;
            }
            if(first->next == NULL)                                 //If LinkedList contains 1 node
            {
                delete first;
                first = NULL;
                iCount--;
            }
            else                                                    //If LinkedList contains more than 1 node
            {
               temp = first;

               while(temp->next->next != NULL)
               {
                temp = temp->next;
               }

               delete temp->next;
               temp->next = NULL;
                
                iCount--;
            }
            
        }

        void DeleteAtPos(int iPos)
        {
            int i = 0;
            PNODE temp = NULL;
            PNODE target = NULL;

            //Filter
            if((iPos < 1) || (iPos > iCount))
            {
                cout<<"Error: Invalid Position \n";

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

                temp->next = temp->next->next;                      //temp->next = target->next
                temp->next->prev = temp;                //$

                delete target;

                iCount--;
            }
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
    cout<<"Number of nodes are: "<<iRet<<endl;


    // obj.DeleteFirst();
    // obj.Display();

    // iRet = obj.Count();
    // cout<<"Number of nodes are: "<<iRet<<endl;


    // obj.DeleteLast();
    // obj.Display();

    // iRet = obj.Count();
    // cout<<"Number of nodes are: "<<iRet<<endl;


    obj.InsertAtPos(105, 5);
    obj.Display();

    iRet = obj.Count();
    cout<<"Number of nodes are: "<<iRet<<endl;


    obj.DeleteAtPos(5);
    obj.Display();

    iRet = obj.Count();
    cout<<"Number of nodes are: "<<iRet<<endl;

    return EXIT_SUCCESS;
}