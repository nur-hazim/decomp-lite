char *sub_1139(char *s)
{
 size_t i, len;
 char *buf;

 if (s == NULL)
  return NULL;

 len = strlen(s);
 buf = malloc(len + 1);
 if (buf == NULL)
  return NULL;

 for (i = 0; i < len; i++) {
  char c = s[i];

  if (c >= 'a' && c <= 'z')
   buf[i] = c - 32;
  else if (c >= 'A' && c <= 'Z')
   buf[i] = c + 32;
  else
   buf[i] = c;
 }
 buf[len] = '\0';

 return buf;
}
