int
equal_floats(float *a, float *b, size_t w, size_t h)
{
  size_t i;
  for (i = 0; i < w * h; i++)
    if (a[i] != b[i])
      return 0;
  return 1;
}
