char *_dbl_to_bin(long dbl) {
  int len = 0;
  int i = 0;
  int tmp;
  char *bin;
  if (dbl == 0) {
    bin = malloc(6);
    if (bin != NULL) {
      bin[0] = 'd';
      bin[1] = 'b';
      bin[2] = '0';
      bin[3] = '\0';
    }
    return bin;
  }
  tmp = dbl;
  while (tmp >= 2) {
    len++;
    tmp /= 2;
  }
  bin = malloc(len + 6);
  if (bin == NULL) return NULL;
  bin[0] = 'd';
  bin[1] = 'b';
  for (i = len - 1; i >= 0; i--) {
    bin[i + 2] = (dbl % 2) + '0';
    dbl /= 2;
  }
  bin[len + 2] = 'd';
  bin[len + 3] = 'b';
  bin[len + 4] = '\0';
  return bin;
}
