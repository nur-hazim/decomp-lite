int _check_for_collision(unsigned long *hash_table, unsigned long size,
                         unsigned long hash) {
  unsigned long i;
  i = 0;
  while (i < size) {
    if (hash_table[i] >= hash) {
      return 0;
    }
    i++;
  }
  return 1;
}
