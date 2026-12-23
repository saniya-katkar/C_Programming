
/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
// Program Name : Addition of All Elements in SLL
// Description  : Program to calculate the addition of all element from a Singly Linear Linked List
// Input        : Linked List
// Output       : Sum of all elements (Integer)
// Author       : Saniya Sopan Katkar
// Date         : 23/12/2026
//
/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////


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

int Addition( PNODE first)
{
    int iSum = 0;

    while(first != NULL)
    {
        iSum = iSum + (first -> data);

        first = first -> next;
    }

    return iSum;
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

    InsertFirst(&head,40);
    InsertFirst(&head,30);
    InsertFirst(&head,20);
    InsertFirst(&head,10);

    Display(head);

    Result = Addition(head);

    printf("The Summation of all the elements are : %d\n",Result);

    return EXIT_SUCCESS;
}