void _sort3(int *a) {
  int t;
  while (1) {
    if (a[1] < a[0]) {
      t = a[0];
      a[0] = a[1];
      a[1] = t;
    }
    if (a[2] < a[1]) {
      t = a[1];
      a[1] = a[2];
      a[2] = t;
    }
    if (a[1] >= a[0]) {
      break;
    }
  }
}
