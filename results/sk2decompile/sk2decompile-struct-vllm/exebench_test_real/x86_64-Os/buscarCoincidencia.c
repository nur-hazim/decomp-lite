int _strstr(char *haystack, char *needle, int *offset) {
  int i, j, k, max;
  k = 0;
  max = 0;
  for (i = 0; i < 8192; i++) {
    j = 0;
    while (haystack[i + j] == needle[j]) {
      if (j > max) {
        *offset = i;
        max = j;
      }
      j++;
      if (max == 15 || j == 8192) break;
    }
  }
  return max;
}
