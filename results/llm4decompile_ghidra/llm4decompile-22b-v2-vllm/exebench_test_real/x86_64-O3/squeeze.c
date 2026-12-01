void remove_chars(char *str, const char *bad)
{
 int i, j;
 char c;

 for (; *bad; bad++) {
  c = *bad;
  for (i = j = 0; str[i]; i++) {
   if (str[i] != c)
    str[j++] = str[i];
  }
  str[j] = 0;
 }
}
