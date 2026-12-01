int
foo (int *p, int *q, int *r)
{
  q[*r] = *p;
  return 0;
}
