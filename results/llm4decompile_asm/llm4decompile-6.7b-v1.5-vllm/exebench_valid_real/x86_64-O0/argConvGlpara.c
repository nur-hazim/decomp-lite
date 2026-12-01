void sub_10f9(double *x, float *y)
{
 int i, j;
 for (i = 0; i < 3; i++) {
  for (j = 0; j < 4; j++) {
   y[i * 4 + j] = (float)x[i * 4 + j];
  }
 }
 y[12] = y[13] = y[14] = y[15] = 1.0;
}
