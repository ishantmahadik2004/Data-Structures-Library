#include<stdio.h>
#include<stdlib.h>

#pragma pack(1)
struct node
{
    int data;
    struct node *next;
    struct node *prev;                         //$
};

typedef struct node NODE;
typedef struct node *PNODE;
typedef struct node **PPNODE;

void InsertFirst(PPNODE first, int iNo)
{
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    newn->data = iNo;
    newn->next = NULL;
    newn->prev = NULL;                          //$


    if(*first == NULL)                                  //If LinkedList is Empty
    {
        *first = newn;
    }
    else                                                //If LinkedList contains atleast 1 node
    {
        newn->next = *first;
        (*first)->prev = newn;                  //$
        *first = newn;
    }
}

void InsertLast(PPNODE first, int iNo)
{
    PNODE newn = NULL;
    PNODE temp = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    newn->data = iNo;
    newn->next = NULL;
    newn->prev = NULL;                          //$


    if(*first == NULL)                                  //If LinkedList is Empty
    {
        *first = newn;
    }
    else                                                //If LinkedList contains atleast 1 node
    {
        temp = *first;
        while(temp->next != NULL)
        {
            temp = temp->next;
        }

        temp->next = newn;
        newn->prev = temp;                      //$                 
    }
}

void DeleteFirst(PPNODE first)
{
    PNODE temp = NULL;
    if(*first == NULL)                                  //If LinkedList is empty
    {
        return;
    }
    else if((*first)->next == NULL)                     //If LinkedList contains 1 node
    {
        free(*first);
        *first = NULL;
    }
    else                                                //If LinkedList contains more than 1 node
    {
        temp = *first;
        *first = (*first)->next;
        (*first)->prev = NULL;                  //$
        free(temp);
    }
}

void DeleteLast(PPNODE first)
{
    PNODE temp = NULL;

    if(*first == NULL)                                  //If LinkedList is empty
    {
        return;
    }
    else if((*first)->next == NULL)                     //If LinkekdList contains 1 node
    {
        free(*first);
        *first = NULL;
    }
    else                                                //If LinkedList contains more than 1 node
    {
        temp = *first;

        while(temp->next->next != NULL)
        {
            temp = temp->next;
        }
        free(temp->next);
        temp->next = NULL;
    }  
}

void Display(PNODE first)
{
    printf("Elements of LinkedList are \n");
    printf("NULL <=> ");
    while(first != NULL)
    {
        printf("| %d | <=> ",first->data);
        first = first->next;
    }
    printf("NULL \n");

}

int Count(PNODE first)
{
    int iCount = 0;
    while(first != NULL)
    {
        iCount++;
        first = first->next;
    }
    return iCount;
}

void InsertAtPos(PPNODE first, int iNo, int iPos)
{
    int iSize = 0, i = 0;
    PNODE newn = NULL;
    PNODE temp = NULL;

    iSize =  Count(*first);

    //Filter
    if((iPos < 1) || (iPos > iSize + 1))
    {
        printf("Error: Invalid Position \n");

        return;
    }

    if(iPos == 1)
    {
        InsertFirst(first, iNo);
    }
    else if(iPos == iSize + 1)
    {
        InsertLast(first, iNo);
    }
    else
    {
        temp = *first;

        newn = (PNODE)malloc(sizeof(NODE));

        newn->data = iNo;
        newn->next = NULL;
        newn->prev = NULL;                              //$

        for(i = 1; i< iPos -1; i++)
        {
            temp = temp->next;
        }

        newn->next = temp->next;
        temp->next->prev = newn;                        //$
        temp->next = newn;
        newn->prev = temp;                              //$
    }
}

void DeleteAtPos(PPNODE first, int iPos)
{
    int iSize = 0, i = 0;
    PNODE target = NULL;
    PNODE temp = NULL;

    iSize =  Count(*first);

    //Filter
    if((iPos < 1) || (iPos > iSize))
    {
        printf("Error: Invalid Position \n");

        return;
    }

    if(iPos == 1)
    {
        DeleteFirst(first);
    }
    else if(iPos == iSize)
    {
        DeleteLast(first);
    }
    else
    {
        temp = *first;
        for(i = 1; i< iPos -1; i++)
        {
            temp = temp->next;
        }
        target = temp->next;

        temp->next = temp->next->next;                              //temp->next = target->next
        temp->next->prev = temp;                            //$
        free(target);
    }
    
}

int main()
{
    PNODE head = NULL;
    int iRet = 0;

    InsertFirst(&head, 51);
    InsertFirst(&head, 21);
    InsertFirst(&head, 11);
    Display(head);

    iRet = Count(head);
    printf("Number of elements in LinkedList are: %d\n",iRet);


    InsertLast(&head, 101);
    InsertLast(&head, 111);
    InsertLast(&head, 121);
    Display(head);

    iRet = Count(head);
    printf("Number of elements in LinkedList are: %d\n",iRet);


    // DeleteFirst(&head);
    // Display(head);

    // iRet = Count(head);
    // printf("Number of elements in LinkedList are: %d\n",iRet);


    // DeleteLast(&head);
    // Display(head);

    // iRet = Count(head);
    // printf("Number of elements in LinkedList are: %d\n",iRet);


    InsertAtPos(&head, 105, 5);
    Display(head);

    iRet = Count(head);
    printf("Number of elements in LinkedList are: %d\n",iRet);


    DeleteAtPos(&head, 5);
    Display(head);

    iRet = Count(head);
    printf("Number of elements in LinkedList are: %d\n",iRet);

    return 0;
}