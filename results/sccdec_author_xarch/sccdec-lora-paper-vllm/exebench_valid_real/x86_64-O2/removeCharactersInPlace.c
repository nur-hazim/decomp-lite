 void
str_human(char *s, char *t)
{
 char *p, *q;

 for (p = s, q = t; *p && *q; p++, q++)
  if (*p != *q)
   break;
 if (*p == *q)
  *p = '\0';
 else
  *s++ = *p;
 while (*p)
  *s++ = *p++;
 *s = '\0';
}
