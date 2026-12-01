int FUN_001010f9(short *s,size_t n,short a,short b,int *p)
{
  size_t i;
  for (i = 0; i < n; i++)
    if (s[i] == a)
      s[i] = b;
  return *p;
}
