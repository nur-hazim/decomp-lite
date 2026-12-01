int _compare(char *a, char *b, int *offset) {
  int max = 0;
  int i = 0;
  int j;
  int k;
  while (i < 8192) {
    j = 0;
    k = 0;
    while (k < 8192) {
      if (a[i + k] != b[k]) {
        break;
      }
      j++;
      if (j > max) {
        *offset = i;
        max = j;
      }
      if (max == 15) {
        break;
      }
      k++;
    }
    i++;
  }
  return max;
}
