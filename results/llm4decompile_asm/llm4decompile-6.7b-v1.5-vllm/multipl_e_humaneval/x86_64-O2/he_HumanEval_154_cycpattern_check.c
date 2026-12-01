int sub_1180(char *s1, char *s2)
{
 size_t i, j, len;
 char *s;

 if (s1 == NULL || s2 == NULL)
  return 0;

 len = strlen(s2);
 if (len == 0)
  return 1;

 if (strlen(s1) < len)
  return 0;

 s = malloc(len + 1);
 if (s == NULL)
  return 0;

 for (i = 0; i < len; i++) {
  for (j = 0; j < len; j++)
   s[j] = s2[(j + i) % len];
  s[len] = '\0';
  if (strstr(s1, s) != NULL) {
   free(s);
   return 1;
  }
 }

 free(s);
 return 0;
}
