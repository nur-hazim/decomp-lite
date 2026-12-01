char *sub_115c(char *s)
{
 int i;
 char *ret;

 if (s == NULL)
  return (char *)malloc(1);
 if (strlen(s) < 3)
  return (char *)malloc(1);
 for (i = strlen(s) - 3; i >= 0; i--)
  if (is_vowel(s[i]) && !is_vowel(s[i + 1]) && !is_vowel(s[i + 2]))
   break;
 if (i < 0)
  return (char *)malloc(1);
 ret = (char *)malloc(2);
 if (ret == NULL)
  return ret;
 ret[0] = s[i];
 ret[1] = '\0';
 return ret;
}
