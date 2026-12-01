int _get_free_slot(int *slots, int *used) {
  int i;
  for (i = 0; i < 1024; i++) {
    if (used[i] == 0) {
      used[i] = 1;
      return i;
    }
  }
  return -1;
}
