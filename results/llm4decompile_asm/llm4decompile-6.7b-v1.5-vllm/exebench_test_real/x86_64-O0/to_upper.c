void sub_116e(char *s)
{
  char *p;
  for (p = s; *p; p++)
    if (*p >= 'a' && *p <= 'z')
      *p -= 32;
}
