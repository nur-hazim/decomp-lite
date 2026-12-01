size_t sub_1120(char *s)
{
 size_t i = 0;
 bool seen[32] = { false };

 if (s == NULL)
  return 0;

 while (*s != '\0') {
  unsigned char c = *s++;

  if (c >= 'A' && c <= 'Z')
   c += 'a' - 'A';

  if (seen[c])
   continue;

  seen[c] = true;
  i++;
 }

 return i;
}
