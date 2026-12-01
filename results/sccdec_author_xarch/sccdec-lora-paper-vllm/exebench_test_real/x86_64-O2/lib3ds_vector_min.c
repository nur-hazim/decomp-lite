 void
min_vector(float *a, float *b)
{
  int i;
  for (i = 0; i < 3; i++)
    if (b[i] < a[i])
      a[i] = b[i];
}
