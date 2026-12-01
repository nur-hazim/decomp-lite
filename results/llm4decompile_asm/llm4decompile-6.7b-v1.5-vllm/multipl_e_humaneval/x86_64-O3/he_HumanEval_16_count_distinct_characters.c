size_t sub_1120(char *s)
{
 size_t i;
 unsigned char used[32] = { 0 };

 if (s == NULL)
  return 0;

 for (i = 0; s[i]; i++) {
  unsigned char c = s[i];

  if (c >= 'A' && c <= 'Z')
   c += 32;

  if (used[c])
   continue;

  used[c] = 1;
 }

 return i;
}
