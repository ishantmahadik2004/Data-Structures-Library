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
typedef struct node *PNODE;

#pragma pack(1)
class DoublyCircularLinkedList
{
    public:
        PNODE first;
        PNODE last;
        int iCount;

        DoublyCircularLinkedList()
        {
            cout<<"Object created successfully \n";
            this->first = NULL;
            this->last = NULL;
            iCount = 0;
        }

        void InsertFirst(int iNo)
        {
            PNODE newn = NULL;

            newn = new NODE;

            newn->data = iNo;
            newn->next = NULL;
            newn->prev = NULL;

            if((first == NULL) && (last == NULL))                           //If LinkedList is empty
            {
                first = newn;
                last = newn;
            }
            else                                                            //If LinkedList contains atleast 1 node
            {
                newn->next = first;
                first->prev = newn;
                first = newn;
            }
            last->next = first;
            first->prev = last;
            iCount++;
        }

        void InsertLast(int iNo)
        {
            PNODE newn = NULL;

            newn = new NODE;

            newn->data = iNo;
            newn->next = NULL;
            newn->prev = NULL;

            if((first == NULL) && (last == NULL))                           //If LinkedList is empty
            {
                first = newn;
                last = newn;
            }
            else                                                            //If LinkedList contains atleast 1 node
            {
                last->next = newn;
                newn->prev = last;
                last = newn;
            }
            last->next = first;
            first->prev = last;
            iCount++;
        }

        void InsertAtPos(int iNo, int iPos)
        {
            int i = 0;
            PNODE newn = NULL;
            PNODE temp = NULL;

            //Filter
            if((iPos < 1) || (iPos > iCount + 1))
            {
                cout<<"Error: Inavlid position";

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
                temp = first;
                newn = new NODE;

                newn->data = iNo;
                newn->next = NULL;
                newn->prev = NULL;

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

        void DeleteFirst()
        {
            //PNODE temp = NULL;

            if((first == NULL) && (last == NULL))                       //If LinkedList is empty
            {
                return;
            }
            else if(first == last)                                      //If LinkedList contains 1 nodes
            {
                delete first;
                first = NULL;
                last = NULL;
                iCount--;
            }
            else                                                        //If LinkedList contains more than 1 node
            {
                //temp = first;
                first = first->next;
                delete first->prev;                             //delete temp

                iCount--;
                last->next = first;
                first->prev = last;
            }
        }

        void DeleteLast()
        {
            PNODE temp = NULL;

            if((first == NULL) && (last == NULL))                       //If LinkedList is empty
            {
                return;
            }
            else if(first == last)                                      //If LinkedList contains 1 nodes
            {
                delete first;
                first = NULL;
                last = NULL;
                iCount--;
            }
            else                                                        //If  LinkedList contains more than 1 node
            {
                temp = first;
                while(temp->next != last)
                {
                    temp = temp->next;
                }                            

                delete last;
                last = temp;

                iCount--;
                last->next = first;
                first->prev = last;
            }
        }

        void DeleteAtPos(int iPos)
        {
            int i = 0;
            PNODE target = NULL;
            PNODE temp = NULL;

            //Filter
            if((iPos < 1) || (iPos > iCount))
            {
                cout<<"Error: Inavlid position";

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
                temp->next->prev = temp;
                delete(target);

                iCount--;
            }
        }

        void Display()
        {
            PNODE temp = NULL;

            temp = first;

            if((first == NULL) && (last == NULL))
            {
                cout<<("Linked List is empty \n");

                return;
            }
            cout<<"Elements of Linked List are \n";
            cout<<"<=> ";
            do
            {
                cout<<"| "<<temp->data<<" | <=> ";
                temp = temp->next;
            } 
            while (temp != last->next);

            cout<<"\n";
        }

        int Count()
        {
            return iCount;
        }
};

int main()
{
    DoublyCircularLinkedList obj;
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