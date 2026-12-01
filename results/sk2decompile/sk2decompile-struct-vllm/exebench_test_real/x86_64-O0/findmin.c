void _find_min(int *a, int *b) {
  int min = a[0];
  int i;
  for (i = 1; i < 4; i++) {
    if (a[i] < min) {
      min = a[i];
      b[0] = 0;
      b[1] = 0;
      b[2] = 0;
      b[3] = 0;
      b[i] = 1;
    } else if (a[i] == min) {
      b[i] = 1;
    }
  }
}
