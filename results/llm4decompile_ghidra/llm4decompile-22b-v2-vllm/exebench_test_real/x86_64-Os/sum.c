void
FUN_001010f9 (int *a, int b, int *c)
{
  int i;
  int j;
  j = 0;
  for (i = 0; i < b; i++)
    {
      *a = j;
      j += c[i];
    }
}
