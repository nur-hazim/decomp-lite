char *
upper(char *str)
{
 char *ptr;
 size_t len;
 size_t i;

 if (str == NULL)
  return NULL;

 len = strlen(str);
 ptr = malloc(len + 1);
 if (ptr == NULL)
  return NULL;

 for (i = 0; i < len; i++) {
  char c = str[i];
  if (c >= 'a' && c <= 'z')
   ptr[i] = c - 'a' + 'A';
  else if (c >= 'A' && c <= 'Z')
   ptr[i] = c - 'A' + 'a';
  else
   ptr[i] = c;
 }
 ptr[len] = '\0';

 return ptr;
}
