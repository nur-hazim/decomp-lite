void _increment(int *arr, int size) {
  int i;
  int carry = 1;
  for (i = 0; i < size; i++) {
    if (carry) {
      if (arr[i] == 0) {
        arr[i]++;
        carry = 0;
      } else if (arr[i] == 1) {
        arr[i] = 0;
      }
    }
  }
}
