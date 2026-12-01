void removeChar(char *string, char remove) {
 char *p1 = string, *p2 = string;

 while (*p2 != '\0') {
  *p1 = *p2;
  if (*p1 != remove) {
   p1++;
  }
  p2++;
 }
 *p1 = '\0';
}
