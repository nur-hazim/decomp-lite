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
  if ((s[i] >= 'A' && s[i] <= 'M') ||
      (s[i] >= 'a' && s[i] <= 'm'))
   p[i] = s[i] + 13;
  else if ((s[i] >= 'N' && s[i] <= 'Z') ||
      (s[i] >= 'n' && s[i] <= 'z'))
   p[i] = s[i] - 13;
  else
   p[i] = s[i];
 }
 p[len] = '\0';

 return p;
}
