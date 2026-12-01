int FUN_00101100(char *a1, int *a2) {
  *a2 = 0;
  while (*a1) {
    if (*a1 >= '0' && *a1 <= '9') {
      *a2 = *a2 * 10 + (*a1 - '0');
    } else if (*a1 == '-') {
      *a2 = -*a2;
      return 1;
    } else {
      return 0;
    }
    a1++;
  }
  return 1;
}
