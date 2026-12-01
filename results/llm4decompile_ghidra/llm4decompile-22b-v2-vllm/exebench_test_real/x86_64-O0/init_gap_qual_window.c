int FUN_0010116e(int *a, char *b, int c)
{
  int d, e, f;

  for (d = 0; d < 4; d++)
    a[d] = -1;
  for (d = 4, e = -1, f = 0; f < 4; f++)
    if (++e >= c)
      a[d++] = -1, e = c;
    else if (b[e] != 32)
      a[d++] = b[e];
  return e;
}
