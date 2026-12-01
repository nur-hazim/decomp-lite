int __attribute__((noinline))
add_and_swap (int *a, int *b)
{
  int old_a = *a;
  int old_b = *b;
  *a = old_b;
  *b = old_a;
  return old_a + old_b;
}
