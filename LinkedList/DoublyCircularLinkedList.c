#include<stdio.h>
#include<stdlib.h>

#pragma pack(1)
struct node
{
    int data;
    struct node *next;
    struct node *prev;
};

typedef struct node NODE;
typedef struct node *PNODE;
typedef struct node **PPNODE;

void InsertFirst(PPNODE first, PPNODE last, int iNo)
{
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    newn->data = iNo;
    newn->next = NULL;
    newn->prev = NULL;                                  

    if((*first == NULL)  && (*last == NULL))                    //If LinkedList is empty
    {
        *first = newn;
        *last = newn;
    }   
    else                                                        //If LinkedList contains atleast 1 node
    {
        newn->next = *first;
        (*first)->prev = newn;                          
        *first = newn;
    }
    (*last)->next = *first;
    (*first)->prev = *last;
}

void InsertLast(PPNODE first, PPNODE last, int iNo)
{
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    newn->data = iNo;
    newn->next = NULL;
    newn->prev = NULL;

    if((*first == NULL)  && (*last == NULL))                    //If LinkedList is empty
    {
        *first = newn;
        *last = newn;
    }   
    else                                                        //If LinkedList contains atleast 1 node
    {
        (*last)->next = newn;
        newn->prev = *last;
        *last = newn;
    }
    (*last)->next = *first;
    (*first)->prev = *last;
}


void DeleteFirst(PPNODE first, PPNODE last)
{
    //PNODE temp = NULL;

    if((*first == NULL) && (*last == NULL))                     //If LinkedList is empty
    {
        return;
    }
    else if(*first == *last)                                    //If LinkedList contains 1 node
    {
        free(*first);
        *first = NULL;
        *last = NULL;
    }
    else                                                        //If LinkedList contains more than 1 node
    {
        //temp = *first;

        *first = (*first)->next;
        free((*first)->prev);                               //free(temp)

        (*last)->next = *first;
        (*first)->prev = *last;
    }
}

void DeleteLast(PPNODE first, PPNODE last)
{
    PNODE temp = NULL;

    if((*first == NULL) && (*last == NULL))                     //If LinkedList is empty
    {
        return;
    }
    else if(*first == *last)                                    //If LinkedList contains 1 node
    {
        free(*first);
        *first = NULL;
        *last = NULL;
    }
    else                                                        //If LinkedList contains more than 1 node
    {
        temp = *first;
        while(temp->next != *last)
        {
            temp = temp->next;
        }

        free(*last);
        *last = temp;

        (*last)->next = *first;
        (*first)->prev = *last;
    }
}

void Display(PNODE first, PNODE last)
{
    if((first == NULL) && (last == NULL))
    {
        printf("Linked List is empty \n");

        return;
    }

    printf("Elements of Linked List are \n");
    printf("<=> ");
    do
    {
        printf("| %d | <=> ",first->data);
        first = first->next;
    } 
    while (first != last->next);

    printf("\n");
}

int Count(PNODE first, PNODE last)
{
    int iCount = 0;
    if((first == NULL) && (last == NULL))
    {
        printf("Linked List is empty \n");

        return 0;
    }

    do
    {
        iCount++;
        first = first->next;
    } 
    while (first != last->next);

    return iCount;
}

void InsertAtPos(PPNODE first, PPNODE last, int iNo, int iPos)
{
    int iSize = 0, i = 0;
    PNODE newn = NULL;
    PNODE temp = NULL;

    iSize = Count(*first, *last);

    //Filter
    if((iPos < 1) || (iPos > iSize + 1))
    {
        printf("Error: Invalid Position \n");

        return;
    }

    if(iPos == 1)
    {
        InsertFirst(first, last, iNo);
    }
    else if(iPos == iSize + 1)
    {
        InsertLast(first, last, iNo);
    }
    else
    {
        temp = *first;
        newn = (PNODE)malloc(sizeof(NODE));

        newn->data = iNo;
        newn->next = NULL;
        newn->prev = NULL;

        for(i = 1; i <iPos - 1; i++)
        {
            temp = temp->next;
        }

        newn->next = temp->next;
        temp->next->prev = newn;
        temp->next = newn;
        newn->prev = temp;
    }
}

void DeleteAtPos(PPNODE first, PPNODE last, int iPos)
{
    int iSize = 0, i = 0;
    PNODE target = NULL;
    PNODE temp = NULL;

    iSize = Count(*first, *last);

    //Filter
    if((iPos < 1) || (iPos > iSize))
    {
        printf("Error: Invalid Position \n");

        return;
    }

    if(iPos == 1)
    {
        DeleteFirst(first, last);
    }
    else if(iPos == iSize)
    {
        DeleteLast(first, last);
    }
    else
    {
        temp = *first;

        for(i = 1; i <iPos - 1; i++)
        {
            temp = temp->next;
        }
        target = temp->next;

        temp->next = temp->next->next;                          //temp->next = target->next
        temp->next->prev = temp;
        free(target);
    }
}

int main()
{
    PNODE head = NULL;
    PNODE tail = NULL;
    int iRet = 0;

    InsertFirst(&head, &tail, 51);
    InsertFirst(&head, &tail, 21);
    InsertFirst(&head, &tail, 11);
    Display(head, tail);

    iRet = Count(head, tail);
    printf("Number of nodes are: %d\n",iRet);


    InsertLast(&head, &tail, 101);
    InsertLast(&head, &tail, 111);
    InsertLast(&head, &tail, 121);
    Display(head, tail);

    iRet = Count(head, tail);
    printf("Number of nodes are: %d\n",iRet);


    // DeleteFirst(&head, &tail);
    // Display(head, tail);

    // iRet = Count(head, tail);
    // printf("Number of nodes are: %d\n",iRet);


    // DeleteLast(&head, &tail);
    // Display(head, tail);

    // iRet = Count(head, tail);
    // printf("Number of nodes are: %d\n",iRet);


    InsertAtPos(&head, &tail, 105, 5);
    Display(head, tail);

    iRet = Count(head, tail);
    printf("Number of nodes are: %d\n",iRet);


    DeleteAtPos(&head, &tail, 5);
    Display(head, tail);

    iRet = Count(head, tail);
    printf("Number of nodes are: %d\n",iRet);

    return EXIT_SUCCESS;
}