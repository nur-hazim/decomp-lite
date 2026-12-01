void _sort3(int *a) {
  int t;
  do {
    if (a[1] < a[0]) {
      t = a[1];
      a[1] = a[0];
      a[0] = t;
    }
    if (a[2] < a[1]) {
      t = a[2];
      a[2] = a[1];
      a[1] = t;
    }
  } while (a[1] < a[0]);
}
