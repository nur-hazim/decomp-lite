int sub_10f9(char *s)
{
 int i;

 i = 0;
 if (s)
  while (*s)
  {
   if (*s >= 'A' && *s <= 'Z')
    i += *s;
   s++;
  }
 return (i);
}
