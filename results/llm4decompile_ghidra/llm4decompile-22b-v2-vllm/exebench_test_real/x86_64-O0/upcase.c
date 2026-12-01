void
FUN_001010f9 (char * p, int l)
{
  int i;
  for (i = 0; i < l; i++)
    {
      char c = p[i];
      if (c >= 'a' && c <= 'z')
        p[i] = c - 'a' + 'A';
    }
}
