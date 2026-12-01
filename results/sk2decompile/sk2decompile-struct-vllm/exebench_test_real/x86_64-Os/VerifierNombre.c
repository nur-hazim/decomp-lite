int FUN_001010f9(char *a1, int *a2) {
  int v2 = 0;
  for (;;) {
    *a2 = v2;
    char c = *a1;
    if (c == '\0') return 1;
    a1++;
    if (c >= '0' && c <= '9') {
      v2 = v2 * 10 + (c - '0');
    } else if (c == '-') {
      *a2 = -v2;
      return 1;
    } else {
      return 0;
    }
  }
}
