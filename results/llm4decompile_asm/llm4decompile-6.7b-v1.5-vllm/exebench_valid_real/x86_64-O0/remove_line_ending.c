void sub_118e(char *s, char c)
{
 s = strrchr(s, c);
 if (s != NULL)
  *s = '\0';
}
