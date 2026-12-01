void remove_chars(char *str, const char *bad)
{
 char *ptr = str;

 while (*str) {
  const char *badptr;
  int found = 0;

  for (badptr = bad; *badptr; badptr++) {
   if (*str == *badptr) {
    found = 1;
    break;
   }
  }

  if (!found) {
   *ptr = *str;
   ptr++;
  }

  str++;
 }

 *ptr = '\0';
}
