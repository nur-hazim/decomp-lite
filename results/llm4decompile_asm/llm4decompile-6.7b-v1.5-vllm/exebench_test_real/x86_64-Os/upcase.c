void sub_10f9(char *s, int len)
{
 int i;

 for (i = 0; i < len; i++)
  if (s[i] >= 'a')
   s[i] -= 0x20;
}
