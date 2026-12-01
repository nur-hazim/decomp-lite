void _find_min(int *a, int *b) {
  int min = a[0];
  int i;
  for (i = 1; i < 4; i++) {
    if (a[i] < min) {
      int j;
      for (j = 0; j < 4; j++) {
        b[j] = 0;
      }
      b[i] = 1;
      min = a[i];
    } else if (a[i] == min) {
      b[i] = 1;
    }
  }
}
