void
sort2 (double *a, double *b)
{
  double tmp;
  if (*a > *b)
    {
      tmp = *a;
      *a = *b;
      *b = tmp;
    }
}
