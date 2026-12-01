char *sub_10f9(char *s)
{
 char *p;

 for (p = s; *p; p++)
  if (*p >= 'a' && *p <= 'z')
   *p -= 0x20;
 return s;
}
