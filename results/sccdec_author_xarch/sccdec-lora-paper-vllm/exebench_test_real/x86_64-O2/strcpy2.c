 char *
strcpy(char *s1, const char *s2)
{
  char *s = s1;
  if (s1 && s2) {
    while ((*s1++ = *s2++))
      ;
  }
  return s;
}
