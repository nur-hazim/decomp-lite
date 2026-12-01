char *FUN_00101159(long num) {
  int values[13] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13};
  char *roman[13] = {"I",   "II",  "III", "IV",  "V",  "VI",
                     "VII", "VIII", "IX",  "X",   "XI", "XII"};
  char buffer[20];
  int index = 0;
  int i;
  int j;
  char *result;
  for (i = 0; i < 13; i++) {
    j = index;
    while (num >= values[i]) {
      num -= values[i];
      buffer[index++] = roman[i][j++];
    }
  }
  buffer[index] = '\0';
  result = (char *)malloc(index + 1);
  if (result != NULL) {
    __builtin_memcpy(result, buffer, index + 1);
  }
  return result;
}
