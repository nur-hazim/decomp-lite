 char *sub_1160(long p_1161) {
  int i;
  int j;
  char *result;
  char buffer[16];
  static const char *const digits[] = {
    "zero", "one", "two", "three", "four", "five", "six", "seven", "eight", "nine"
  };
  static const int values[] = {
    0, 1, 2, 3, 4, 5, 6, 7, 8, 9
  };
  i = 0;
  j = 0;
  while (i < 13) {
    if (p_1161 >= values[i]) {
      while (*digits[i]) {
        buffer[j] = *digits[i];
        j = j + 1;
        i = i + 1;
      }
    }
    else {
      i = i + 1;
    }
  }
  buffer[j] = 0;
  result = (char *)malloc(j + 1);
  if (result == NULL) {
    return NULL;
  }
  return (char *)__memcpy_chk(result, buffer, j + 1, j + 1);
}
