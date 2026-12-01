 int sub_10f9(struct sub_10f9_t1 a1, double a2) {
  size_t i, j;
  for (i = 0; i < a1.d; i++) {
    for (j = i + 1; j < a1.d; j++) {
      if (fabs(a1.a[i] - a1.a[j]) < a2) {
        return 1;
      }
    }
  }
  return 0;
}
