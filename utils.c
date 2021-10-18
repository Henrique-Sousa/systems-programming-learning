# include <stdio.h>

void print_array(int arr[], int length) {
  putchar('{');
  putchar(' ');
  for (int i = 0; i < length; i++) {
    printf("%d ", arr[i]);
  }
  putchar('}');
  putchar('\n');

}
