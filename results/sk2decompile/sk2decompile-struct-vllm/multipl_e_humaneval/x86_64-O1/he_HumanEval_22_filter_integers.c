darray_t _darray_filter(darray_entry_t *entries, size_t size) {
  darray_t array;
  array.size = 0;
  array.data = NULL;
  for (size_t i = 0; i < size; i++) {
    if (entries[i].state == DARRAY_ENTRY_STATE_ALIVE) {
      array.size++;
    }
  }
  if (array.size > 0) {
    array.data = malloc(array.size * sizeof(darray_entry_t *));
  }
  int j = 0;
  for (size_t i = 0; i < size; i++) {
    if (entries[i].state == DARRAY_ENTRY_STATE_ALIVE) {
      array.data[j] = entries[i].value;
      j++;
    }
  }
  return array;
}
