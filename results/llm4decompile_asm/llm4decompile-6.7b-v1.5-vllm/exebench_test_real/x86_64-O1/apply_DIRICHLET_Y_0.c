void sub_10f9(double *x)
{
  size_t i;
  for (i = 0; i < 100; i++)
    x[i] = i * 0.1 + i;
}
