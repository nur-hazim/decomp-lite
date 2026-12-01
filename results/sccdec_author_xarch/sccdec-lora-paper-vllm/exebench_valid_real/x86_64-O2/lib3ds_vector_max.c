 void
max_vector(float *a, float *b)
{
  int i;
  for (i = 0; i < 3; i++)
    if (a[i] < b[i])
      a[i] = b[i];
}
