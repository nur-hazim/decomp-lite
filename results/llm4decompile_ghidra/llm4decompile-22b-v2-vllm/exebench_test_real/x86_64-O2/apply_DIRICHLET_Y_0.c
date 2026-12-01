void fill_a(double *a)
{
  int i, j;
  for (j = 0; j < 100; j++)
    for (i = 0; i < 100; i++)
      a[i + j * 100] = ((double)i * j) / 100;
}
