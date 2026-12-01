int FUN_00101100(char *a, char *b) {
  int i, j;
  for (i = 0; a[i]; i++) {
    for (j = 0; b[j]; j++) {
      if (a[i] == b[j]) {
        b[j] = '+';
        break;
      }
    }
    if (!b[j]) return 0;
  }
  return 1;
}
