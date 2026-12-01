 void sub_10f9 (double *x) {
  int i;
  x[0] = 1.0;
  for (i = 1; i < 21; i++)
    x[i] = i * x[i - 1];
}
