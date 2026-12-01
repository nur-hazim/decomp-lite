int
ellipsis(char *str, int maxlen)
{
 int len, i, e;

 if (str == NULL || maxlen < 0)
  return 0;

 if (maxlen < 3) {
  if (maxlen > 0)
   str[maxlen] = '\0';
  return 1;
 }

 for (len = 0, e = 0, i = 0; str[i] != '\0' && i < maxlen - 3; i++) {
  if (e)
   e = 0;
  else if (str[i] & 0x80)
   e = 1;
  len++;
 }

 if (str[i] == '\0' || str[i + 1] == '\0' || str[i + 2] == '\0' ||
     str[i + 3] == '\0')
  return 1;

 str[maxlen] = '\0';
 str[i + 2] = str[i + 1] = '.';
 if (!e && (str[i] & 0x80))
  str[i] = '.';

 return 1;
}
