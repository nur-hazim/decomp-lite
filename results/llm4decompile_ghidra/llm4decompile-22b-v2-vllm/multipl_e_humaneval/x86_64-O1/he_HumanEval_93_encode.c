char *
rot13(const char *s)
{
 char *p;
 size_t len;
 size_t i;

 if (s == NULL)
  return NULL;

 len = strlen(s);
 p = malloc(len + 1);
 if (p == NULL)
  return NULL;

 for (i = 0; i < len; i++) {
  char c = s[i];
  char c1;

  if (c >= 'A' && c <= 'Z')
   c1 = 'A' + (c - 'A' + 13) % 26;
  else if (c >= 'a' && c <= 'z')
   c1 = 'a' + (c - 'a' + 13) % 26;
  else
   c1 = c;

  p[i] = c1;
 }
 p[len] = '\0';

 return p;
}
