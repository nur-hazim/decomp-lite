bool sub_1119(char *s)
{
 size_t i, len;

 if (s == NULL)
  return false;

 len = strlen(s);
 for (i = 0; i < len / 2; i++) {
  if (s[i] != s[len - i - 1])
   return false;
 }

 return true;
}
