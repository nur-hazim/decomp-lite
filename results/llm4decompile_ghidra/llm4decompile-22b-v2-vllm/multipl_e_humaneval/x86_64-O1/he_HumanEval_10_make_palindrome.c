char *
strrev(const char *s)
{
 char *ret;
 int len, i, j;

 if (s == NULL)
  return NULL;

 len = strlen(s);
 i = len - 1;
 while (i > 0 && s[i] == s[len - 1])
  i--;
 i++;

 ret = malloc((size_t)(len + i + 1));
 if (ret == NULL)
  return NULL;
 __strcpy_chk(ret, s, (size_t)(len + i + 1));

 for (j = 0; j < i; j++)
  ret[len + j] = s[i - j - 1];
 ret[len + j] = '\0';

 return ret;
}
