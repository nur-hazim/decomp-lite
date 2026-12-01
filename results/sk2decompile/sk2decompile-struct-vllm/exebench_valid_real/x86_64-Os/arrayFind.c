int _move_to_front(int c, int *table, int size) {
  int i, j;
  for (i = 0; i < size; i++) {
    if (table[i] == c) {
      for (j = i; j > 0; j--) {
        table[j] = table[j - 1];
      }
      table[0] = c;
      return 0;
    }
  }
  return -1;
}
