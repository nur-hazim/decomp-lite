char *
gettoken(char *s, char sep)
{
 static char *lasts;
 char *p;

 if (s == 0)
  p = lasts;
 else
  p = s;

 if (p == 0)
  return 0;

 while (*p && *p != sep)
  p++;

 if (*p == 0) {
  lasts = 0;
  return p;
 }

 *p = 0;
 lasts = p+1;
 return p+1;
}
