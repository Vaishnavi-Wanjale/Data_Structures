#include <stdio.h>
#include <stdlib.h>
// LinkedList functions

#pragma pack(1)
typedef struct node
{
  int data;
  struct node *next;
} NODE, *PNODE, **PPNODE;

void InsertFirst(PPNODE first, int iNo)
{
  PNODE newn = NULL;

  newn = (PNODE)malloc(sizeof(NODE));

  newn->data = iNo;
  newn->next = NULL;

  if (*first == NULL) // if LL is empty
  {
    *first = newn;
  }
  else // if LL contains atleast one node
  {
    newn->next = *first;
    *first = newn;
  }
}

void InsertLast(PPNODE first, int iNo)
{
  PNODE newn = NULL;

  newn = (PNODE)malloc(sizeof(NODE));

  newn->data = iNo;
  newn->next = NULL;

  if (*first == NULL) // if LL is empty
  {
    *first = newn;
  }
  else // if LL contains atleast one node
  {
  }
}

void Display(PNODE first)
{
  printf("Elements of the linkedlist are : \n");

  while (first != NULL)
  {
    printf("| %d | -> ", first->data);
    first = first->next; // ithe displacement aahe hi, sequential naslya mule we have to pass the address as next array madhe apn ++ karat hoto due to sequential memory
  }
  printf("NULL\n");
}

int Count(PNODE first)
{
  // Logic
  return 0;
}

int main()
{
  PNODE head = NULL;
  int iRet = 0;

  InsertFirst(&head, 51);
  InsertFirst(&head, 21);
  InsertFirst(&head, 11);

  Display(head); // 11 21 51

  /*iRet = Count(head);
  printf("Number of nodes are : %d\n", iRet); // 3

  InsertLast(&head, 101);
  InsertLast(&head, 111);
  InsertLast(&head, 121);

  Display(head); // 11 21 51 101 111 121

  iRet = Count(head);
  printf("Number of nodes are : %d\n", iRet); // 6
  */

  return EXIT_SUCCESS;
}