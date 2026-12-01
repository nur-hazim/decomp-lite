int _get_free_slot(struct _cache *cache, int *slots) {
  int i;
  for (i = 0; i < 1024; i++) {
    if (slots[i] == 0) {
      slots[i] = 1;
      return i;
    }
  }
  return -1;
}
