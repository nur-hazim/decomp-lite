ArrayOfArrays _array_of_arrays_filter(Array *arrays, size_t length,
                                      unsigned char value) {
  size_t count = 0;
  for (size_t i = 0; i < length; i++) {
    for (size_t j = 0; j < arrays[i].length; j++) {
      if (arrays[i].data[j] == value) {
        count++;
      }
    }
  }
  Array *filtered = NULL;
  if (count > 0) {
    filtered = malloc(count * sizeof(Array));
  }
  size_t index = 0;
  for (size_t i = 0; i < length; i++) {
    for (int j = arrays[i].length - 1; j >= 0; j--) {
      if (arrays[i].data[j] == value) {
        filtered[index].data = arrays[i].data;
        filtered[index].length = j;
        index++;
      }
    }
  }
  ArrayOfArrays result = {count, filtered};
  return result;
}
