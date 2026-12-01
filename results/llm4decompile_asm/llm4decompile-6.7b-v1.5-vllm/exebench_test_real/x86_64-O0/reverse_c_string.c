void sub_10f9(char *s)
{
 char *p = s;
 char c;

 if (s)
  while (!*++p);
 else
  while (!*--p);

 do {
  c = *s;
  *s++ = *p;
  *p-- = c;
 } while (s < p);
}
