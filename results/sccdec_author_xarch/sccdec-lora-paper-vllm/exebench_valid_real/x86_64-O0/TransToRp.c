 void sub_116e(double *x, double *y, double *z) {
  int i, j;
  for (i = 0; i < 3; i++)
    for (j = 0; j < 3; j++)
      y[i * 3 + j] = x[i * 3 + j];
  z[0] = x[3];
  z[1] = x[6];
  z[2] = x[12];
}
