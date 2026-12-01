char *
capitalize(const char *str)
{
 char *out;
 size_t i, len;

 if (str == NULL)
  return NULL;

 len = strlen(str);
 if ((out = malloc(len + 1)) == NULL)
  return NULL;

 for (i = 0; i < len; i++) {
  if (str[i] >= 'a' && str[i] <= 'z')
   out[i] = str[i] - 'a' + 'A';
  else if (str[i] >= 'A' && str[i] <= 'Z')
   out[i] = str[i] - 'A' + 'a';
  else
   out[i] = str[i];
 }
 out[len] = '\0';

 return out;
}
