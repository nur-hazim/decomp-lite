int
remove_chars(char *str, const char *bad)
{
 char *p1, *p2;
 int len;

 p1 = p2 = str;
 while (*p1 != '\0') {
  const char *p3;
  int found;

  found = 0;
  for (p3 = bad; *p3 != '\0'; p3++) {
   if (*p1 == *p3) {
    found = 1;
    break;
   }
  }
  if (!found) {
   *p2++ = *p1;
  }
  p1++;
 }
 *p2 = '\0';

 len = p2 - str;
 return len;
}
