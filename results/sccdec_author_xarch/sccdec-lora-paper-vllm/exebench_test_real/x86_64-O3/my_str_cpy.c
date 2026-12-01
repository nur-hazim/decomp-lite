 char *
strcpy(char *s1, const char *s2)
{
  char *os1;

  if (s1 == NULL || s2 == NULL)
    return NULL;

  os1 = s1;
  while ((*s1++ = *s2++) != '\0')
    ;
  return os1;
}
