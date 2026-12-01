void strlwr(char *s)
{
 while (*s) {
  if (*s >= 'a' && *s <= 'z')
   *s -= 'a' - 'A';
  s++;
 }
}
