StringArray _string_array_create(char **strings, size_t size) {
  StringArray array;
  array.size = size;
  array.strings = NULL;
  if (size > 0) {
    array.strings = malloc(size * sizeof(char *));
    if (array.strings != NULL) {
      for (int i = 0; i < size; i++) {
        array.strings[i] = _string_create(strings[i]);
      }
    }
  }
  return array;
}
