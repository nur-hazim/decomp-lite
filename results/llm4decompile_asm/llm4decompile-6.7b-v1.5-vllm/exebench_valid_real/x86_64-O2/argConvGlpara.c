void d2f4(double *a, float *b)
{
  int i;
  for (i = 0; i < 4; i++)
    b[i] = (float) a[i];
  b[12] = b[13] = b[14] = b[15] = 0.0f;
}
