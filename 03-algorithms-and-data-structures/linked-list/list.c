#include <stdlib.h>
#include <stdio.h>
#include "list.h"

List* newList(int x)
{
  List* p = (List*)malloc(sizeof(List));
  p->value = x;
  p->next = NULL;
  return p;
}

void deleteList(List* list)
{
  List* currentNode = list;

  while (currentNode != NULL)
  {
    List* tmpNode = currentNode;
    currentNode = currentNode->next;
    free(tmpNode);
  }
}

void listAdd(List* list, int x)
{
  List* currentNode = list;

  while (currentNode->next != NULL)
  {
    currentNode = currentNode->next;
  }

  currentNode->next = (List*)malloc(sizeof(List));
  currentNode->next->value = x;
  currentNode->next->next = NULL;
}

void listPrint(List* list)
{
  List* currentNode = list;
  while (currentNode != NULL)
  {
    printf("%d\n", currentNode->value);
    currentNode = currentNode->next;
  }
}

int listLength(List* list)
{
  int len = 0;
  List* currentNode = list;

  while (currentNode != NULL)
  {
    currentNode = currentNode->next;
    len++;
  }
  return len;
}

int main()
{
  List* mylist = newList(42);

  listAdd(mylist, 53);
  listAdd(mylist, 64);
  listAdd(mylist, 99);

  listPrint(mylist);

  printf("%d\n", listLength(mylist));

  deleteList(mylist);

  return 0;
}
