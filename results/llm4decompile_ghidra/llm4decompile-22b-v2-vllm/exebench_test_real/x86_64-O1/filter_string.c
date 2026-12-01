int
STR_remove_from_string(char *string, char *remove)
{
 char *ptr1, *ptr2;
 int ch;

 ptr1 = string;
 while ((ch = *ptr1) != '\0') {
  ptr2 = remove;
  while (*ptr2) {
   if (*ptr2 == ch)
    break;
   ptr2++;
  }
  if (*ptr2 == '\0')
   *ptr1++ = ch;
  ptr1++;
 }
 *ptr1 = '\0';
 return ptr1 - string;
}
