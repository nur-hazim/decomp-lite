set_t _set_copy(set_t *set, unsigned long size) {
  set_t new_set;
  unsigned long i;
  new_set.set = malloc(size * sizeof(unsigned long));
  new_set.size = size;
  if (new_set.set == NULL && size > 0) {
    new_set.set = NULL;
    new_set.size = 0;
  }
  for (i = 0; i < size; i++) {
    new_set.set[i] = set[i].set + _set_offset;
  }
  return new_set;
}
