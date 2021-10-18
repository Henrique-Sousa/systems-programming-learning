#include <assert.h>
#include "bubble-sort.h"

void print_array(int[], int);

int main() {
  int arr[] = { 7, 12, 16, 0, 8, 6, 2, 9, 1, 4, 13, 3, 15, 5, 11, 14, 10 };

  bubble_sort(arr, 17);

  for (int i = 0; i < 17; i++) {
    assert(arr[i] == i);
  }

  print_array(arr, 17);

  return 0;
}
