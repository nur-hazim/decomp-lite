void _invert(int *arr, int size) {
  int flag = 1;
  int i;
  for (i = 0; i < size; i++) {
    if (flag == 1) {
      if (arr[i] == 0) {
        arr[i] = 1;
      } else if (arr[i] == 1) {
        arr[i] = 0;
      }
    }
  }
}
