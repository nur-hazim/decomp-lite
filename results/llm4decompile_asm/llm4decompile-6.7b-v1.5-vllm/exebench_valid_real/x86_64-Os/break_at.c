void sub_114c(char *s, char c, char *s2)
{
 char *p;

 p = strchr(s, c);
 if (p != NULL)
  *p = 0;

 strcpy(s2, s);
}
