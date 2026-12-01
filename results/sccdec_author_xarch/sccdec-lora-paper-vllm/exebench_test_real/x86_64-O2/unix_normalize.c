 void
Human(char *name, char *first, char *last)
{
  char *p;
  int i;

  p = name;
  for (i = 0; i < 8; i++) {
    if (*first <= ' ')
      break;
    *p++ = *first++;
  }
  if (*last <= ' ')
    return;
  *p++ = '.';
  for (i = 0; i < 8; i++) {
    if (*last <= ' ')
      break;
    *p++ = *last++;
  }
  *p = '\0';
}
