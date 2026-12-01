int
FUN_00101100(char *r, int *a)
{
  *a = 0;
  while(*r)
    {
      if (*r < '0' || *r > '9')
 return 1;
      *a *= 10;
      *a += *r - '0';
      r++;
    }
  return 0;
}
