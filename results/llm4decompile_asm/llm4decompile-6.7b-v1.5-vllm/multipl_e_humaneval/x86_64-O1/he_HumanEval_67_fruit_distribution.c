int sub_1139(char *a1, int a2)
{
 char *s;
 long long v;

 v = strtoll(a1, &s, 10);
 while (*s >= '0' && *s <= '9')
  s++;
 if (*s)
  v += strtoll(s, NULL, 10);
 return a2 - v;
}
