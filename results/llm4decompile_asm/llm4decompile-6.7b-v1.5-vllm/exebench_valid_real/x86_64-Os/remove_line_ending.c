void sub_114c(char *s, char c, char *s2)
{
 char *p;

 p = strrchr(s, c);
 if (p != NULL)
  *p = '\0';

 strcpy(s2, p + 1);
}
