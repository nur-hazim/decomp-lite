void sub_10f9(double *x, double *sum, double *avg)
{
  int i;
  *sum = 0.0;
  for (i = 0; i < 100; i++)
    *sum += x[i];
  *avg = *sum / 100.0;
}
