 void sub_10f9(float *a, int n, float *b) {
  int i;
  if (n == 6) {
    for (i = 0; i < 6; i++) {
      a[i] = a[i] + b[i];
    }
  } else if (n == 9) {
    for (i = 0; i < 6; i++) {
      sub_10f9(a + i * 3, 6, b);
    }
  }
}
