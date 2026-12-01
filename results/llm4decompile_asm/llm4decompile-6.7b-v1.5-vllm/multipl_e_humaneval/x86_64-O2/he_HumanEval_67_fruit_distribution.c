long sub_1140(char *a1, long a2)
{
 char *s;
 long l;

 l = strtoll(a1, &s, 10);
 while (*s >= '0' && *s <= '9')
  s++;
 if (*s)
  l += strtoll(s, NULL, 10);
 return a2 - l;
}
