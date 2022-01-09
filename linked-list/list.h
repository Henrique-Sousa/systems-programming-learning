typedef struct List List;

struct List
{
  int value;
  List* next;
};

List* newList(int x);
void listAdd(List* list, int x);
void listPrint(List* list);
int listLength(List* list);
