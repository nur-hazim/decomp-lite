void
foo (int *p)
{
  int i;
  for (i = 0; i < 10; i++)
    p[i] = i + 3;
}
