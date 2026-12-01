 void
strtolower(char *s)
{
 while (*s > 0) {
  if (*s >= 'A' && *s <= 'Z')
   *s -= 'A' - 'a';
  s++;
 }
}
