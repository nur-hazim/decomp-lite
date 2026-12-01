 void
set_human_flags(int n, int *flags, int mask, int *result)
{
  int *p, *q;
  for (p = flags, q = result; p < flags + n; p++, q++)
    if (*p)
      *q |= mask;
}
