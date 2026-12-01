int FUN_00101100(char *a1, int *a2) {
  int i;
  *a2 = 0;
  for (i = 0; a1[i]; i++) {
    if (a1[i] >= '0' && a1[i] <= '9') {
      *a2 = *a2 * 10 + (a1[i] - '0');
    } else if (a1[i] == '-') {
      *a2 = -*a2;
      return 1;
    } else {
      return 0;
    }
  }
  return 1;
}
