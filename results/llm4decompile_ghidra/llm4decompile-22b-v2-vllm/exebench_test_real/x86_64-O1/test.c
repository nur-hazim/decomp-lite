int
FUN_001010f9(char *l, char *r)
{
  char *p;
  int i;

  while (*l)
    {
      i = *l++;
      p = r;
      while (*p)
 {
   if (*p == i)
     {
       *p = '+';
       break;
     }
   p++;
 }
      if (*p == 0)
 return 0;
    }
  return 1;
}
