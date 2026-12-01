void _find_max(int *a, int *b) {
  int max = a[0];
  int i;
  for (i = 1; i < 4; i++) {
    if (a[i] > max) {
      max = a[i];
      b[0] = 0;
      b[1] = 0;
      b[2] = 0;
      b[3] = 0;
      b[i] = 1;
    } else if (a[i] == max) {
      b[i] = 1;
    }
  }
}
