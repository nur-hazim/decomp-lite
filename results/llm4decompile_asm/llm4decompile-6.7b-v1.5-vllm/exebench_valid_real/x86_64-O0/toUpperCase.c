void sub_116e(char *s)
{
 for (; *s; s++)
  if (*s >= 'a' && *s <= 'z')
   *s -= 0x20;
}
