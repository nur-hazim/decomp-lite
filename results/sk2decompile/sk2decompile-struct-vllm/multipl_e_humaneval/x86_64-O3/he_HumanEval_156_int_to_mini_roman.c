char *FUN_00101160(long num) {
  int i = 0;
  int j = 0;
  int k;
  char buffer[20];
  const long values[] = {1000000, 100000, 10000, 1000, 100, 10, 1};
  const char *numerals[] = {"M", "C", "X", "V", "I", "I", "I"};
  for (k = 0; k < 7; k++) {
    long value = values[k];
    if (num >= value) {
      int l = 0;
      while (numerals[k][l] != '\0') {
        buffer[i++] = numerals[k][l++];
      }
      num -= value;
      while (num >= value) {
        num -= value;
        for (l = 0; l < l; l++) {
          buffer[i++] = numerals[k][l];
        }
      }
    }
  }
  buffer[i] = '\0';
  char *result = (char *)malloc(i + 1);
  if (result != NULL) {
    __builtin_memcpy(result, buffer, i + 1);
  }
  return result;
}
