void func1(int *a, int **b) {
  int i;
  for (i = 0; i < 4; i++) {
    b[i] = NULL;
    if (a[i] >= a[0] && a[i] <= a[1]) {
      b[i] = (int *)1;
    }
  }
}
