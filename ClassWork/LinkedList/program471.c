// #include <stdio.h>
// #include <stdlib.h>

// struct node
// {
//   int data;
//   struct node *next; // self referential structure
// };

// int main()
// {
//   struct node obj;

//   printf("%d\n", sizeof(obj));

//   return EXIT_SUCCESS;
// }

#include <stdio.h>
#include <stdlib.h>

struct node
{
  int data;
  struct node *next;
};

int main()
{

  struct node obj;
  
  printf(sizeof(obj));

  return EXIT_SUCCESS;
}
