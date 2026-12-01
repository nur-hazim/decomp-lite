void sub_10f9(char *s)
{
 for (; *s; s++)
  if (*s >= 'a' && *s <= 'z')
   *s -= 0x20;
}
