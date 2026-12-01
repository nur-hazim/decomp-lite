int sub_1179(char *s1, char *s2)
{
 size_t i, j, len1, len2;
 char *s;

 if (s2 == NULL || s1 == NULL)
  return 0;

 len1 = strlen(s1);
 len2 = strlen(s2);
 if (len2 == 0)
  return 1;
 if (len2 > len1)
  return 0;

 s = malloc(len2 + 1);
 if (s == NULL)
  return 0;

 for (i = 0; i < len2; i++) {
  for (j = 0; j < len2; j++)
   s[j] = s2[(i + j) % len2];
  s[len2] = '\0';
  if (strstr(s1, s) != NULL) {
   free(s);
   return 1;
  }
 }
 free(s);
 return 0;
}
