ull_t
human_to_ull(const char *s)
{
 ull_t n = 0;
 if (s == NULL)
  return 0;
 while (*s) {
  if (*s >= 'A' && *s <= 'Z')
   n += *s;
  else
   n += *s - '0';
  s++;
 }
 return n;
}
