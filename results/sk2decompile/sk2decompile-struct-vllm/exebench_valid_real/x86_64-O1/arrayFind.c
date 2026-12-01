int _move_to_front(int value, int *array, int size) {
  int i;
  int j;
  for (i = 0; i < size; i++) {
    if (array[i] == value) {
      for (j = i; j > 0; j--) {
        array[j] = array[j - 1];
      }
      array[0] = value;
      return 0;
    }
  }
  return -1;
}
