int _kmp_match(char *s, char *p, int *offset) {
  int i, max, j, k;
  i = 0;
  max = 0;
  for (j = 0; j < 8192; j++) {
    k = 0;
    while (s[k + j] == p[k + j]) {
      if (k > max) {
        *offset = i;
        max = k;
      }
      k++;
      if (k == 16) break;
      if (k == 8192) break;
    }
    i++;
  }
  return max;
}
