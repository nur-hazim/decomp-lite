void str_delete_chars(char *str, const char *chars)
{
 int i, j, k;

 for (i = j = 0; str[i]; i++) {
  for (k = 0; chars[k]; k++) {
   if (str[i] == chars[k])
    break;
  }
  if (!chars[k])
   str[j++] = str[i];
 }
 str[j] = '\0';
}
