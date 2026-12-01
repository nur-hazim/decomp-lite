 int sub_10f9(char *a1, int *a2) {
  int i;
  i = 0;
  *a2 = 0;
  while (a1[i]) {
    if (a1[i] >= '0' && a1[i] <= '9') {
      *a2 = *a2 * 10 + a1[i] - '0';
      i++;
    } else if (a1[i] == '-') {
      *a2 = -*a2;
      return 1;
    } else {
      return 0;
    }
  }
  return 1;
}
