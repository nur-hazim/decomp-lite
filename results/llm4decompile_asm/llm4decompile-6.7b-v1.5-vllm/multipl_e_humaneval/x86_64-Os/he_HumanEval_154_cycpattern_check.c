bool sub_1179(char *s1, char *s2)
{
 size_t i, j, len;
 char *tmp;

 if (s2 == NULL || s1 == NULL)
  return (false);
 len = strlen(s2);
 if (len == 0)
  return (false);
 if (strlen(s1) < len)
  return (false);
 if ((tmp = malloc(sizeof(char) * (len + 1))) == NULL)
  return (false);
 i = 0;
 j = 0;
 while (i < len)
 {
  tmp[i] = s2[j];
  i++;
  j = (j + 1) % len;
 }
 tmp[i] = '\0';
 if (strstr(s1, tmp) != NULL)
 {
  free(tmp);
  return (true);
 }
 free(tmp);
 return (false);
}
