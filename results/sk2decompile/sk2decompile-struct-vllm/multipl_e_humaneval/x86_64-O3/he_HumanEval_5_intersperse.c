Array _array_insert(Array array, unsigned long index, void *value) {
  Array new_array;
  unsigned long i, j;
  if (index == 0) {
    new_array.length = 0;
    new_array.data = NULL;
    return new_array;
  }
  new_array.length = index * 2 - 1;
  new_array.data = malloc(new_array.length * sizeof(void *));
  if (new_array.data == NULL) {
    new_array.length = 0;
    return new_array;
  }
  for (i = 0, j = 0; i < index; i++, j += 2) {
    new_array.data[j] = array.data[i];
    new_array.data[j + 1] = value;
  }
  return new_array;
}
