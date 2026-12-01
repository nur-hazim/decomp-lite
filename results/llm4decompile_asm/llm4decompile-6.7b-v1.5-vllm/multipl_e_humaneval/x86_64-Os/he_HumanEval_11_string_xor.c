char *sub_1139(char *s1, char *s2)
{
 size_t i;
 size_t len;
 char *res;

 if (s1 == NULL || s2 == NULL)
  return (NULL);
 i = 0;
 len = (strlen(s1) < strlen(s2)) ? strlen(s1) : strlen(s2);
 if ((res = malloc(sizeof(char) * (len + 1))) == NULL)
  return (NULL);
 while (i < len)
 {
  res[i] = (s1[i] == s2[i]) ? '0' : '1';
  i++;
 }
 res[i] = '\0';
 return (res);
}
