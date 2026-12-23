
/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
// Program Name : Search Last Occurrence in SLL
// Description  : Program to search the last occurrence of a given element from a Singly Linear Linked List
// Input        : Linked List and Search Element
// Output       : Position of the last occurrence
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

int SearchLastOcc( PNODE first, int no)
{
    int iPos = 0, iIndex = 0;

    printf("Enter the element you want to search : \n");
    scanf("%d",&no);

    while(first != NULL)
    {
        iIndex++;

        if(first -> data == no)
        {
            iPos = iIndex;
        }

        first = first -> next;
    }

    return iPos;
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
    int iPos = 0;

    InsertFirst(&head,70);
    InsertFirst(&head,30);
    InsertFirst(&head,50);
    InsertFirst(&head,40);
    InsertFirst(&head,30);
    InsertFirst(&head,20);
    InsertFirst(&head,10);

    Display(head);

    iPos = SearchLastOcc(head,30);

    printf("The element is found at position : %d\n",iPos);

    return EXIT_SUCCESS;
}