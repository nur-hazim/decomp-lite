void count_distinct(int *a, int *distinct) {
  int i, j;
  *distinct = 0;
  for (i = 0; i < 5; i++) {
    for (j = 0; j < i; j++) {
      if (a[i] == a[j]) {
        break;
      }
    }
    if (i == j) {
      (*distinct)++;
    }
  }
}
