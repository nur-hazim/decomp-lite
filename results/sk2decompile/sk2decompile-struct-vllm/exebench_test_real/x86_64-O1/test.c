int FUN_001010f9(char *a, char *b) {
  int i, j;
  for (i = 0; a[i] != '\0'; i++) {
    for (j = 0; b[j] != '\0'; j++) {
      if (a[i] == b[j]) {
        b[j] = '+';
        break;
      }
    }
    if (b[j] == '\0') {
      return 0;
    }
  }
  return 1;
}
