void
FUN_0010116e (double *result, double *a, double *b, size_t size)
{
  int i;
  *result = 0.0;
  for (i = 0; i < size; i++)
    *result += a[i] * b[i];
}
