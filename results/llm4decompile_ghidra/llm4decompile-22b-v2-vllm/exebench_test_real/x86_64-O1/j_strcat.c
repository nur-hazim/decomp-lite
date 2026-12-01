void
strcpy(char *to, const char *from)
{
 if (from) {
  while (*from)
   *to++ = *from++;
  *to = 0;
 }
}
