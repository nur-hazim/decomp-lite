int
foo (struct S *x, struct S *y)
{
  x->a = y->a & 9223372036854775807LL;
  x->b = y->b;
  return 1;
}
