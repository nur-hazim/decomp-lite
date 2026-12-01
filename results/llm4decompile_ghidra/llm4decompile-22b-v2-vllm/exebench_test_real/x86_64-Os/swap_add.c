int __attribute__((noinline))
swap_and_add (int *a, int *b)
{
  int t = *a;
  *a = *b;
  *b = t;
  return *a + *b;
}
