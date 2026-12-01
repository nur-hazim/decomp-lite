int sub_10f9(struct sub_10f9_t a, double b) {
  size_t i, j;
  for (i = 0; i < a.len; i++) {
    for (j = i + 1; j < a.len; j++) {
      if (fabs(a.arr[i] - a.arr[j]) < b) {
        return 1;
      }
    }
  }
  return 0;
}
