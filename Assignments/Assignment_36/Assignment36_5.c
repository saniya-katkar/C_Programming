//////////////////////////////////////////////////////////////////////////////////////////////////////
//
// Program Name : Minimum Element from SLL
// Description  : Program to find the smallest element from a Singly Linear Linked List
// Input        : Linked List
// Output       : Smallest element from the Linked List
// Author       : Saniya Sopan Katkar
// Date         : 23/12/2026
//
/////////////////////////////////////////////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

struct node
{
    int data;
    struct node* next;
};

typedef struct node NODE;
typedef struct node* PNODE;
typedef struct node** PPNODE;


int Minimum( PNODE first)
{
    int iMin = 0;

    iMin = first -> data;

    while(first != NULL)
    {
        if((first -> data) < iMin )
        {
            iMin = first -> data;
        }

        first = first -> next;
    }

    return iMin;
}


void InsertFirst( PPNODE first, int iNo )
{
    PNODE newn = NULL;

    newn = (PNODE) malloc (sizeof(NODE));

    newn -> data = iNo;
    newn -> next = NULL;

    if(*first == NULL)
    {
        *first = newn;
    }

    else
    {
        newn -> next = *first;
        *first = newn;
    }

}

void Display(PNODE first)
{
    printf("Elements of the LL are : \n");

    while(first != NULL)
    {
        printf("| %d | -> ",first -> data);

        first = first -> next;
    }
    printf("NULL\n");

}

int main()
{
    PNODE head = NULL;
    int Result = 0;

    InsertFirst(&head,640);
    InsertFirst(&head,240);
    InsertFirst(&head,20);
    InsertFirst(&head,230);
    InsertFirst(&head,110);

    Display(head);

    Result = Minimum(head);

    printf("The smallest element is : %d\n",Result);

    return EXIT_SUCCESS;
}