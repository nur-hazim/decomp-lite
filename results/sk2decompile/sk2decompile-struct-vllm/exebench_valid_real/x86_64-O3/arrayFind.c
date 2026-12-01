int _move_to_front(int c, int *table, int size) {
  int i;
  for (i = 0; i < size; i++) {
    if (table[i] == c) {
      if (i > 0) {
        memmove(table + i - (i - 1), table + (i - 1) - (i - 1),
                i * sizeof(int));
      }
      table[0] = c;
      return 0;
    }
  }
  return -1;
}
