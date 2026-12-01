int_array _copy_int_array(unsigned long *array, unsigned long size) {
  int_array new_array;
  unsigned long i;
  new_array.array = (unsigned long *)malloc(size * sizeof(unsigned long));
  if (new_array.array == NULL && size > 0) {
    new_array.array = NULL;
  }
  for (i = 0; i < size; i++) {
    new_array.array[i] = array[i] + 1;
  }
  new_array.size = size;
  return new_array;
}
