void
foo (int x, int y, int *z, int *w)
{
  if (y > 0)
    *w = x;
  else
    *w = 0;
}
