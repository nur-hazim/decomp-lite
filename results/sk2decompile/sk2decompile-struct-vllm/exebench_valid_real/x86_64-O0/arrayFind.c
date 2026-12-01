int _move_to_front(int value, int *array, int size) {
  int i = 0;
  int j;
  while (1) {
    if (i >= size) {
      return -1;
    }
    if (array[i] == value) {
      for (j = 0; j < i; j++) {
        array[i - j] = array[i - j - 1];
      }
      array[0] = value;
      return 0;
    }
    i++;
  }
}
