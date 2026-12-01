unsigned char _find_free_slot(int (*slots)[6]) {
  int i, j;
  unsigned char found;
  i = 0;
  found = 0;
  do {
    j = 0;
    while ((j < 6) && (found != 1)) {
      if (slots[i][j] == 0) {
        slots[i][j] = 1;
        found = 1;
      }
      j++;
    }
    i++;
  } while ((i < 16) && (found != 1));
  return found;
}
