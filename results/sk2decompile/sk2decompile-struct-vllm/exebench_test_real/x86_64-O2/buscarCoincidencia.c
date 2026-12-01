int _find_match(char *buf1, char *buf2, int *offset) {
  int max = 0;
  int match = 0;
  int i;
  int j;
  for (i = 0; i < 8192; i++) {
    j = 0;
    while (buf1[i + j] == buf2[j]) {
      if (j > max) {
        *offset = i;
        max = j;
      }
      j++;
      if (max == 15) break;
      if (j == 8192) break;
    }
  }
  return max;
}
