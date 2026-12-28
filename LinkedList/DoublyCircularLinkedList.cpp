#include<iostream>
using namespace std;

struct node
{
    int data;
    struct node *next;
    struct ndode *prev;
};

typedef struct node NODE;
typedef struct node *PNODE;

class DoublyCircularLinkedList
{
    public:
        PNODE first;
        PNODE last;
        int iCount;
};

int main()
{


    return EXIT_SUCCESS;
}