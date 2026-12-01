int
STR_remove_substr(char *str, char *substr)
{
 char *ptr, *ptr2;

 ptr2 = str;
 for (ptr = str; *ptr != '\0'; ptr++) {
  for (ptr2 = substr; *ptr2 != '\0'; ptr2++) {
   if (*ptr == *ptr2)
    break;
  }
  if (*ptr2 == '\0')
   *str++ = *ptr;
 }
 *str = '\0';
 return (int) (str - ptr);
}
