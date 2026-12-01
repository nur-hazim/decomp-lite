char *sub_1193(char *s)
{
 if (s == NULL)
 {
  char *ret = malloc(1);
  if (ret != NULL)
  {
   ret[0] = '\0';
   return ret;
  }
 }
 else
 {
  int len = strlen(s);
  if (len < 3)
  {
   char *ret = malloc(1);
   if (ret != NULL)
   {
    ret[0] = '\0';
    return ret;
   }
  }
  else
  {
   int i;
   for (i = len - 2; i > 0; i--)
   {
    if (is_vowel(s[i]) && !is_vowel(s[i - 1]) && !is_vowel(s[i + 1]))
    {
     char *ret = malloc(2);
     if (ret != NULL)
     {
      ret[0] = s[i];
      ret[1] = '\0';
      return ret;
     }
    }
   }
  }
 }
 char *ret = malloc(1);
 if (ret != NULL)
  ret[0] = '\0';
 return ret;
}
