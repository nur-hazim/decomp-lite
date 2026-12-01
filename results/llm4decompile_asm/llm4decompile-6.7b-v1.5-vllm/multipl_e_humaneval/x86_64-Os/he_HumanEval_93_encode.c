char *sub_1139(char *s1, char *s2, char *s3, char *s4)
{
 size_t len;
 char *s;
 size_t i;

 if (s1 == NULL)
  return NULL;
 len = strlen(s1);
 s = malloc(len + 1);
 if (s == NULL)
  return NULL;
 for (i = 0; i < len; i++)
  s[i] = (((s1[i] >= 'A' && s1[i] <= 'Z') || (s1[i] >= 'a' && s1[i] <= 'z')) ? (((s1[i] >= 'A' && s1[i] <= 'Z') ? (s1[i] - 'A' + 'a') : s1[i]) + 2) : s1[i]);
 s[i] = '\0';
 return s;
}
