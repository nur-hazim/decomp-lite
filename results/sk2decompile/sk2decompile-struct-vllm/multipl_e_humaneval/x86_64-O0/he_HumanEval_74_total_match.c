StringArray _string_array_smaller(char **array1, unsigned long length1,
                                  char **array2, unsigned long length2) {
  unsigned long size1 = 0;
  unsigned long i;
  for (i = 0; i < length1; i++) {
    if (array1[i] != NULL) {
      size1 += strlen(array1[i]);
    }
  }
  unsigned long size2 = 0;
  unsigned long j;
  for (j = 0; j < length2; j++) {
    if (array2[j] != NULL) {
      size2 += strlen(array2[j]);
    }
  }
  StringArray result;
  if (size1 <= size2) {
    result.array = array1;
    result.length = length1;
  } else {
    result.array = array2;
    result.length = length2;
  }
  return result;
}
