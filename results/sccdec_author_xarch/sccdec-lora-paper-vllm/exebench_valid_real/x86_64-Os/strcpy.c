 void sub_10f9(char *a1, char *a2)
{
  char *s1;
  char *s2;
  int i;

  s1 = a1;
  s2 = a2;
  i = 0;
  while (1)
    {
      if (!*s2)
        break;
      *s1 = *s2;
      s1++;
      s2++;
      i++;
    }
  *s1 = '\0';
  return;
}
