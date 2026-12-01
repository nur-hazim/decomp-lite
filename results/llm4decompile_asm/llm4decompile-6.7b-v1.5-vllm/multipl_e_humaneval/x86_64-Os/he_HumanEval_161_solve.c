char *sub_1139(char *s)
{
 size_t i, j, len;
 char *ret;
 bool upper;

 if (s == NULL)
  return NULL;
 len = strlen(s);
 for (i = 0; i < len; i++)
  if (!((s[i] >= 'A' && s[i] <= 'Z') || (s[i] >= 'a' && s[i] <= 'z')))
   break;
 upper = i == len;
 ret = malloc(len + 1);
 if (ret == NULL)
  return NULL;
 for (i = 0; i < len; i++) {
  if (s[i] >= 'a' && s[i] <= 'z')
   ret[i] = s[i] - 'a' + 'A';
  else if (s[i] >= 'A' && s[i] <= 'Z')
   ret[i] = s[i] - 'A' + 'a';
  else
   ret[i] = s[i];
 }
 ret[len] = '\0';
 if (upper)
  return ret;
 for (i = 0, j = len - 1; i < len; i++, j--)
  ret[i] = ret[j];
 return ret;
}
