#include <stdio.h>
#include <stdlib.h>

#pragma pack(1)
typedef struct node
{
  int data;
  struct node *next;
} NODE, *PNODE, **PPNODE;

// inline typedef

int main()
{
  struct node *ptr = NULL;

  ptr = (struct node *)malloc(sizeof(struct node)); // dynamic allocation

  ptr->data = 11;
  ptr->next = NULL;

  printf("%d\n", ptr->data);

  free(ptr);
  
  return EXIT_SUCCESS;
}