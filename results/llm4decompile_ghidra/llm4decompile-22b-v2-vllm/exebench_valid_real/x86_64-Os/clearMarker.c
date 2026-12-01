char *FUN_0010114c(char *s, char c, char *t)
{
 char *p;

 p = strchr(s, c);
 if (p)
  *p = 0;
 return t;
}
