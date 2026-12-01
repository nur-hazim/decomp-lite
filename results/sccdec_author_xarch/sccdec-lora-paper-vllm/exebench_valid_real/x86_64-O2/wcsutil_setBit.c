 void
set_human_flags(int n, int *flags, int mask, int *human_flags)
{
  int *f, *hf;
  for (f = flags, hf = human_flags; f < flags + n; f++, hf++)
    if (*f)
      *hf |= mask;
}
