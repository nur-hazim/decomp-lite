void
SWAP (double *a, double *b)
{
  double temp = *a;
  if (*a > *b)
    {
      *a = *b;
      *b = temp;
    }
}
