void
FUN_00101100 (char *p, int l)
{
  int i;
  for (i = 0; i < l; i++)
    {
      if (p[i] >= 'a')
        p[i] -= 0x20;
    }
}
