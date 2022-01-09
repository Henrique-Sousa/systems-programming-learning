#include <stdlib.h>

void bubble_sort(int arr[], size_t length) {
  int i, end, temp;

  for (end = length - 1; end >= 1;  end--) {
    for (i = 0; i < end; i++) {
      if (arr[i] > arr[i + 1]) {
        temp = arr[i];
        arr[i] = arr[i + 1];
        arr[i + 1] = temp;
      }
    }
  }
}
