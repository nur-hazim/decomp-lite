char *rot13(const char *str)
{
 char *rotated = NULL;
 size_t len;
 size_t i;

 if (str == NULL)
  return NULL;

 len = strlen(str);

 rotated = malloc(len + 1);
 if (rotated == NULL)
  return NULL;

 for (i = 0; i < len; i++) {
  char c = str[i];

  if (c >= 'a' && c <= 'z')
   c = ((c - 'a' + 13) % 26) + 'a';
  else if (c >= 'A' && c <= 'Z')
   c = ((c - 'A' + 13) % 26) + 'A';
  rotated[i] = c;
 }
 rotated[i] = '\0';

 return rotated;
}
